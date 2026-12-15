// 功能：功能未能确认；可见将 7 写入 sVar4 偏移 0x34 处的操作。
// rea decompile_all
// name: HevcInitialHwStreamDecode
// address: 0x11e800
// body: available
// range: 0x11e800-0x11ea73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcInitialHwStreamDecode(HevcContex *pHevcDec)

{
  regHEVC_BITS_BASE_ADDR *prVar1;
  uint uVar2;
  HevcStreamInfo *pHVar3;
  size_addr sVar4;
  HevcContex *pHevcDec_local;
  s32 nBitOffset;
  s32 nSliceDataBitLen;
  NaluInfo *pNaluInfo;
  FramePicInfo *pStreamFramePic;
  s32 nIndex;
  u32 *pdwTemp;
  size_addr RegBaseAddr;
  HevcStreamInfo *pStreamInfo;
  s32 nNaluDataSize;
  
  pHVar3 = pHevcDec->pStreamInfo;
  sVar4 = pHevcDec->HevcDecRegBaseAddr;
  if (pHVar3->pSbm->nType == 1) {
  }
  else {
  }
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr_hard_wired = 0;
  regHEVC_BitsEndAddr_reg4c.bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar4 + 0x4c))->bitstream_end_addr = regHEVC_BitsEndAddr_reg4c;
  ((regHEVC_BITS_END_ADDR *)(sVar4 + 0x4c))->bitstream_end_addr_hard_wired = 0;
  regHEVC_BitsLength_reg48.r0 = 0;
  regHEVC_BitsLength_reg48.bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar4 + 0x48))->bits_len = regHEVC_BitsLength_reg48;
  ((regHEVC_BITS_LEN *)(sVar4 + 0x48))->r0 = 0;
  regHEVC_BitsOffset_reg44.r0 = 0;
  regHEVC_BitsOffset_reg44.bits_offset = pHVar3->nBitsOffset;
  ((regHEVC_BITS_OFFSET *)(sVar4 + 0x44))->bits_offset = pHVar3->nBitsOffset;
  ((regHEVC_BITS_OFFSET *)(sVar4 + 0x44))->r0 = 0;
  uVar2 = pHVar3->pCurrentBufPhy >> 8;
  regHEVC_BitsBaseAddr_reg40.r1 = 0;
  regHEVC_BitsBaseAddr_reg40.data_first = 1;
  regHEVC_BitsBaseAddr_reg40.data_last = 1;
  regHEVC_BitsBaseAddr_reg40.data_valid = 1;
  regHEVC_BitsBaseAddr_reg40.bitstream_base_addr = uVar2;
  prVar1 = (regHEVC_BITS_BASE_ADDR *)(sVar4 + 0x40);
  prVar1->bitstream_base_addr = uVar2;
  prVar1->r1 = 0;
  prVar1->data_first = 1;
  prVar1->data_last = 1;
  prVar1->data_valid = 1;
  regHEVC_TriggerType_reg34.r1 = 0;
  regHEVC_TriggerType_reg34.n_bits = 0;
  regHEVC_TriggerType_reg34.r0 = 0;
  regHEVC_TriggerType_reg34.stcd_type = 0;
  regHEVC_TriggerType_reg34.trigger_type_pul = 7;
  *(undefined4 *)(sVar4 + 0x34) = 7;
  return;
}

