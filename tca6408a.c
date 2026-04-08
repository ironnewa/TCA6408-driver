//Author: Gideon Davis

/******************************************************************************
 * Inclusion of Header Files
 *****************************************************************************/
#include "tca6408a.h"
//TODO: Refactor to an independent state without the following includes
//#include "caldefs.h"

TsPDUR_h_TCA6408 VsPDUR_h_TCA6408;

/******************************************************************************
 * Function Definitions
 *****************************************************************************/

/******************************************************************************
 * Function:    ReadPDUR_TCA6408_Output
 * Arguments:   void
 * Description: Reads the data in the output register with i2c and stores it
 * 				in the chip output variable.
 *****************************************************************************/
void ReadPDUR_TCA6408_Output()
{
	BYTE VePDUR_y_data;
	ReadI2CR_FromRegister(VsPDUR_h_TCA6408.addr, TCA6408_Output, &VePDUR_y_data, 1);

	VsPDUR_h_TCA6408.output = VePDUR_y_data;
}

/******************************************************************************
 * Function:    SendPDUR_TCA6408_Output
 * Arguments:   void
 * Description: Writes the data in the chip output variable to the output
 * 				register over i2c.
 *****************************************************************************/
void SendPDUR_TCA6408_Output()
{
	WriteI2CR_ToRegister(VsPDUR_h_TCA6408.addr, TCA6408_Output, &(VsPDUR_h_TCA6408.output), 1);
}

/******************************************************************************
 * Function:    GetPDUR_TCA6408_OutputStatus
 * Arguments:   TePDUR_e_Outputs output: register address
 * Description: Returns a true/false flag depending on what the output is
 * 				set to.
 *****************************************************************************/
TbBOOLEAN GetPDUR_TCA6408_OutputStatus(TePDUR_e_Outputs LePDUR_e_output)
{
	return (TbBOOLEAN) GETBIT(VsPDUR_h_TCA6408.output, LePDUR_e_output);
}

/******************************************************************************
 * Function:    SetPDUR_TCA6408_Output
 * Arguments:   TePDUR_e_Outputs output: register address
 * 				TbBOOLEAN State:         Boolean value to flip reg value
 * Description: Flips the register address value depending on what state
 * 				is input.
 *****************************************************************************/
void SetPDUR_TCA6408_Output(TePDUR_e_Outputs LePDUR_e_output, TbBOOLEAN LePDUR_b_state)
{
	if(LePDUR_b_state == CbFALSE){
		VsPDUR_h_TCA6408.output &= ~(CbTRUE << LePDUR_e_output);
	}
	else{
		VsPDUR_h_TCA6408.output |= (LePDUR_b_state << LePDUR_e_output);
	}

	SendPDUR_TCA6408_Output();
}

/******************************************************************************
 * Function:    SendPDUR_TCA6408_Config
 * Arguments:   void
 * Description: Writes the configuration stored in the chip struct to the
 * 				chip.
 *****************************************************************************/
void SendPDUR_TCA6408_Config()
{
	BYTE VaPDUR_y_data[2];
	VaPDUR_y_data[0] = TCA6408_Config;
	VaPDUR_y_data[1] = VsPDUR_h_TCA6408.config;
	WriteI2CR_ToRegister(VsPDUR_h_TCA6408.addr, TCA6408_Config, VaPDUR_y_data, 2);
}

/******************************************************************************
 * Function:    MngPDUR_TCA6408_Init
 * Arguments:   void
 * Description: Initializes the chip struct as empty, all output, all off.
 *****************************************************************************/
void MngPDUR_TCA6408_Init()
{
	VsPDUR_h_TCA6408.addr = KePDUR_B_PDUIOAddr;
	VsPDUR_h_TCA6408.config = 0; // All pins configured as outputs
	VsPDUR_h_TCA6408.output = 0; // Everything off to start.
}
