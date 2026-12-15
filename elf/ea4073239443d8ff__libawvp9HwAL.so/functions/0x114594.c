// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: VP9SetTopReg
// address: 0x114594
// body: available
// range: 0x114594-0x11482f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void VP9SetTopReg(Vp9HwDecode *pVp9HwDec)

{
  int iVar1;
  Vp9HwDecode *pVp9HwDec_local;
  u32 nTemp;
  u32 *pdwTemp;
  
  pdwTemp = &nTemp;
  nTemp = pVp9HwDec->priFrmBufChromaSize;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(u32 *)(uVp9TopBaseAddr + 0xc4) = nTemp;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,TOP REG(first out chroma buf size):0x%08x\n\n",_abort,"cedarc",
           "VP9SetTopReg",0xa8,nTemp);
  }
  pdwTemp = &nTemp;
  nTemp = pVp9HwDec->priFrmBufChromaStride << 0x10 | pVp9HwDec->priFrmBufLumaStride;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(u32 *)(uVp9TopBaseAddr + 200) = nTemp;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,TOP REG(first out luma/chroma stride):0x%08x\n\n",_abort,
           "cedarc","VP9SetTopReg",0xb6,nTemp);
  }
  iVar1 = pVp9HwDec->priPixelFormat;
  if (iVar1 == 5) {
    pVp9HwDec->priPixelFormatReg = 5;
  }
  else if (iVar1 == 6) {
    pVp9HwDec->priPixelFormatReg = 4;
  }
  else if (iVar1 == 4) {
    pVp9HwDec->priPixelFormatReg = 3;
  }
  else {
    pVp9HwDec->priPixelFormatReg = 3;
  }
  pdwTemp = &nTemp;
  nTemp = pVp9HwDec->priPixelFormatReg << 4;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(u32 *)(uVp9TopBaseAddr + 0xec) = nTemp;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,TOP REG(first/second out format):0x%08x\n\n",_abort,"cedarc",
           "VP9SetTopReg",0xd3,nTemp);
  }
  return;
}

