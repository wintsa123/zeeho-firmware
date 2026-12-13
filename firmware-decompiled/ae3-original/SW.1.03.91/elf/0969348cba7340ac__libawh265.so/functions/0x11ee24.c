// 功能：功能未能确认；可见将 7 写入 sVar6 偏移 0x34 处的操作。
// rea decompile_all
// name: HevcSetStreamInfoReg
// address: 0x11ee24
// body: available
// range: 0x11ee24-0x11f1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetStreamInfoReg(HevcContex *pHevcDec)

{
  regHEVC_BITS_BASE_ADDR *prVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  HevcStreamInfo *pHVar5;
  size_addr sVar6;
  HevcContex *pHevcDec_local;
  u32 bFlag;
  s32 nSliceDataBitLen;
  s32 nShBitLen;
  s32 nIndex;
  u32 *pdwTemp;
  size_addr RegBaseAddr;
  HevcStreamInfo *pStreamInfo;
  GetBitContext *pGb;
  s32 nShSize;
  s32 i;
  s32 nBitOffset;
  u32 nShEmulationCodeNum;
  
  pHVar5 = pHevcDec->pStreamInfo;
  sVar6 = pHevcDec->HevcDecRegBaseAddr;
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr_hard_wired = 0;
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar6 + 0x4c))->bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar6 + 0x4c))->bitstream_end_addr_hard_wired = 0;
  nShEmulationCodeNum = 0;
  nShSize = (pHevcDec->getBit).index >> 3;
  for (i = 0; i < pHVar5->nEmulationCodeNum; i = i + 1) {
    if (pHVar5->EmulationCodeIdx[i] <= nShSize) {
      nShSize = nShSize + 1;
      nShEmulationCodeNum = nShEmulationCodeNum + 1;
    }
  }
  iVar3 = pHVar5->nBufIndex;
  iVar2 = (pHevcDec->getBit).index + nShEmulationCodeNum * 8;
  if (pHVar5->bHasTwoDataTrunk[iVar3] == '\0') {
    nBitOffset = iVar2 + pHVar5->nBitsOffset;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  ---- has two data trunk  ------  \n",___gmon_start__,"cedarc",
             "HevcSetStreamInfoReg",0x1a7);
    }
    if (pHVar5->FirstDataTrunkSize[iVar3] * 8 < iVar2) {
      nBitOffset = iVar2 + pHVar5->FirstDataTrunkSize[iVar3] * -8;
    }
    else {
      nBitOffset = iVar2 + pHVar5->nBitsOffset;
    }
  }
  regHEVC_BitsLength_reg48.r0 = 0;
  regHEVC_BitsLength_reg48.bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar6 + 0x48))->bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar6 + 0x48))->r0 = 0;
  regHEVC_BitsOffset_reg44.r0 = 0;
  regHEVC_BitsOffset_reg44.bits_offset = nBitOffset;
  ((regHEVC_BITS_OFFSET *)(sVar6 + 0x44))->bits_offset = nBitOffset;
  ((regHEVC_BITS_OFFSET *)(sVar6 + 0x44))->r0 = 0;
  uVar4 = pHVar5->pCurrentBufPhy >> 8;
  regHEVC_BitsBaseAddr_reg40.r1 = 0;
  regHEVC_BitsBaseAddr_reg40.data_first = 1;
  regHEVC_BitsBaseAddr_reg40.data_last = 1;
  regHEVC_BitsBaseAddr_reg40.data_valid = 1;
  regHEVC_BitsBaseAddr_reg40.bitstream_base_addr = uVar4;
  prVar1 = (regHEVC_BITS_BASE_ADDR *)(sVar6 + 0x40);
  prVar1->bitstream_base_addr = uVar4;
  prVar1->r1 = 0;
  prVar1->data_first = 1;
  prVar1->data_last = 1;
  prVar1->data_valid = 1;
  regHEVC_TriggerType_reg34.r1 = 0;
  regHEVC_TriggerType_reg34.n_bits = 0;
  regHEVC_TriggerType_reg34.r0 = 0;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 7;
  *(undefined4 *)(sVar6 + 0x34) = 7;
  return;
}

