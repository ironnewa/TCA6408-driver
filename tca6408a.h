//Author: Gideon Davis

#ifndef PDUR_INC_TCA6408A_H_
#define PDUR_INC_TCA6408A_H_

/******************************************************************************
 * Inclusion of Header Files
 *****************************************************************************/
//TODO: Refactor to an independent state without the following includes
//#include "main.h"
//#include "pdur.h"

/******************************************************************************
 * Typedef Name Declarations and Object-Like Macros
 *****************************************************************************/

/******************************************************************************
 * Data-Type:   Struct
 * Name:        TsPDUR_h_TCA6408
 * Description: Holds the values used in operating the tca6408 i2c chip.
 *****************************************************************************/
typedef struct TsPDUR_h_TCA6408
{
	BYTE addr;
	// uint8_t input;
	BYTE output;
	// uint8_t inversion;
	BYTE config;
} TsPDUR_h_TCA6408;

/******************************************************************************
 * Data-Type:   Struct
 * Name:        TePDUR_B_TCA6408_Register
 * Description: Enumeration of the register addresses for the tca6408 chip
 *****************************************************************************/
typedef enum TePDUR_B_TCA6408_Register
{
	TCA6408_Input = 0,
	TCA6408_Output = 1,
	TCA6408_Inversion = 2,
	TCA6408_Config = 3
} TePDUR_B_TCA6408_Register;

/******************************************************************************
 * Function Declarations
 *****************************************************************************/
void ReadPDUR_TCA6408_Output(void);
void SendPDUR_TCA6408_Output(void);
TbBOOLEAN GetPDUR_TCA6408_OutputStatus(TePDUR_e_Outputs output);
void SetPDUR_TCA6408_Output(TePDUR_e_Outputs output, TbBOOLEAN state);
void SendPDUR_TCA6408_Config(void);
void MngPDUR_TCA6408_Init(void);


#endif /* PDUR_INC_TCA6408A_H_ */
