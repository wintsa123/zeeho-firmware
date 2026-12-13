// 功能：功能未能确认；可见对 memcpy、CdcMemFlushCache 的调用。
// rea decompile_all
// name: MjpegTransformPlanner422To420_Plus
// address: 0x105a28
// body: available
// range: 0x105a28-0x105b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3463c40532556edc9cfce8b09c6d179679be215443ce464b7049c6923181d3b1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MjpegTransformPlanner422To420_Plus(MjpegDecodeContext *pMjpegContext,JpegDec *pMjpegDec,u8 *Y)

{
  u8 *pMem;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ScMemOpsS *memops;
  u8 *Y_local;
  JpegDec *pMjpegDec_local;
  MjpegDecodeContext *pMjpegContext_local;
  u8 *C;
  s32 csize;
  s32 heightAlign;
  s32 widthAlign;
  s32 height;
  s32 width;
  ScMemOpsS *_memops;
  s32 i;
  u8 *dst;
  u8 *src;
  
  memops = (pMjpegContext->vconfig).memops;
  uVar1 = (pMjpegDec->nWidth >> (pMjpegDec->horizontalScaleRatio & 0x1fU)) + 0xfU & 0xfffffff0;
  uVar2 = (pMjpegDec->nHeight >> (pMjpegDec->verticalScaleRatio & 0x1fU)) + 0xfU & 0xfffffff0;
  pMem = Y + (int)(uVar1 * uVar2);
  uVar3 = (int)uVar1 / 2 + 7U & 0xfffffff8;
  dst = pMem;
  src = pMem;
  for (i = 0; i < (int)(uVar2 * 2); i = i + 2) {
    memcpy(dst,src,(long)(int)uVar3);
    dst = dst + (int)uVar3;
    src = src + (int)(uVar3 * 2);
  }
  CdcMemFlushCache(memops,pMem,uVar1 * uVar2 * 2);
  return;
}

