// 功能：功能未能确认；可见对 HevcSetStreamInfoReg、HevcSetNalHeaderReg 的调用。
// rea decompile_all
// name: HevcDecodeOneSlice
// address: 0x123dd4
// body: available
// range: 0x123dd4-0x1240d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcDecodeOneSlice(HevcContex *pHevcDec)

{
  regHEVC_10BIT_CONFIGURE_REG *prVar1;
  int iVar2;
  uint uVar3;
  size_addr sVar4;
  size_addr sVar5;
  HevcContex *pHevcDec_local;
  s32 nTemp;
  u32 tmptmp;
  u32 *pdwTemp;
  HevcFrame *pTmpHf;
  size_addr RegTopAddr;
  size_addr RegBaseAddr;
  
  sVar4 = pHevcDec->HevcDecRegBaseAddr;
  sVar5 = pHevcDec->HevcTopRegBaseAddr;
  if (pHevcDec->bHardwareGetBitsFlag == 0) {
    HevcSetStreamInfoReg(pHevcDec);
  }
  HevcSetNalHeaderReg(pHevcDec);
  HevcSetSpsReg(pHevcDec);
  HevcSetPpsReg(pHevcDec);
  HevcSetScalingListReg(pHevcDec);
  HevcSetSliceHeaderReg(pHevcDec);
  HevcSetOutputConfigReg(pHevcDec);
  if (pHevcDec->pPps->bTilesEnabledFlag != '\0') {
    HevcSetTilesInfoReg(pHevcDec);
  }
  HevcSetFrameBufInfoReg(pHevcDec);
  HevcSetWeightPredReg(pHevcDec);
  if (pHevcDec->b10BitStreamFlag != 0) {
    iVar2 = pHevcDec->pCurrDPB->nIndex;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nLower2bitBufOffset = %d, stride = %d\n",_cdc_malloc,"cedarc",
             "HevcDecodeOneSlice",0x775,pHevcDec->DPB[iVar2].nLower2bitBufOffset,
             pHevcDec->DPB[iVar2].nLower2bitStride);
    }
    uVar3 = pHevcDec->DPB[iVar2].nLower2bitBufOffset;
    regHEVC_lower_2bit_addr_first_output_reg84.r0 = 0;
    regHEVC_lower_2bit_addr_first_output_reg84.first_lower_2bit_offset_addr = uVar3;
    ((regHEVC_LOWER_2BIT_ADDR_OF_FIRST_OUTPUT *)(sVar4 + 0x84))->first_lower_2bit_offset_addr =
         uVar3;
    ((regHEVC_LOWER_2BIT_ADDR_OF_FIRST_OUTPUT *)(sVar4 + 0x84))->r0 = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: **** read register 84 value = %08x\n",_cdc_malloc,"cedarc",
             "HevcDecodeOneSlice",0x780,*(uint *)(sVar4 + 0x84));
    }
    uVar3 = pHevcDec->DPB[iVar2].nLower2bitStride;
    regHEVC_10bit_configure_reg8c.r0 = 0;
    regHEVC_10bit_configure_reg8c.second_out_format = 0;
    regHEVC_10bit_configure_reg8c.lower_2bit_data_output_enable = 0;
    regHEVC_10bit_configure_reg8c.lower_2bit_data_stride_second_output = 0;
    regHEVC_10bit_configure_reg8c.lower_2bit_data_stride_first_output = uVar3;
    prVar1 = (regHEVC_10BIT_CONFIGURE_REG *)(sVar4 + 0x8c);
    prVar1->lower_2bit_data_stride_first_output = uVar3;
    prVar1->r0 = 0;
    prVar1->second_out_format = 0;
    prVar1->lower_2bit_data_output_enable = 0;
    prVar1->lower_2bit_data_stride_second_output = 0;
  }
  if (pHevcDec->bPrintfRegFlag == 1) {
    HevcSettingRegDebug(pHevcDec);
  }
  *(undefined4 *)(sVar5 + 8) = 0;
  *(undefined4 *)(sVar5 + 8) = 0x80000000;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 8;
  *(regHEVC_TRIGGER_TYPE *)(sVar4 + 0x34) = regHEVC_TriggerType_reg34;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>:  HevcDecodeOneSlice() setting reg end..... \n",_cdc_malloc,"cedarc",
           "HevcDecodeOneSlice",0x7c0);
  }
  return 0;
}

