// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: GetBufferSize
// address: 0x10465c
// body: available
// range: 0x10465c-0x10492f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3e0d59484969aaa2f7271cdb401098f39b344aafca2dd88815cf9403c26e8493
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GetBufferSize(int ePixelFormat,int nWidth,int nHeight,int *nYBufferSize,int *nCBufferSize,
                 int *nYLineStride,int *nCLineStride,int nAlignValue)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *nCLineStride_local;
  int *nYLineStride_local;
  int *nCBufferSize_local;
  int *nYBufferSize_local;
  int nAlignValue_local;
  int nHeight_local;
  int nWidth_local;
  int ePixelFormat_local;
  int nHeight64Align;
  int nHeight32Align;
  int nHeight16Align;
  int nMemSizeC;
  int nMemSizeY;
  int nLineStride;
  
  uVar1 = nHeight + 0x3fU & 0xffffffc0;
  if (ePixelFormat < 10) {
    if (ePixelFormat < 7) {
      if (4 < ePixelFormat - 1U) goto LAB_00104874;
      if (nAlignValue == 0) {
        nLineStride = nWidth + 0xfU & 0xfffffff0;
        nMemSizeY = nLineStride * (nHeight + 0xfU & 0xfffffff0);
      }
      else {
        nLineStride = (nWidth + nAlignValue) - 1U & -nAlignValue;
        nMemSizeY = nLineStride * ((nHeight + nAlignValue) - 1U & -nAlignValue);
      }
      if (((ePixelFormat == 1) || (ePixelFormat == 4)) || (ePixelFormat == 5)) {
        nMemSizeC = nMemSizeY >> 2;
      }
      else if (ePixelFormat == 2) {
        nMemSizeC = nMemSizeY >> 1;
      }
      else {
        nMemSizeC = nMemSizeY;
      }
    }
    else {
      nLineStride = nWidth + 0x3fU & 0xffffffc0;
      nMemSizeY = nLineStride * (nHeight + 0x1fU & 0xffffffe0);
      if (ePixelFormat == 7) {
        iVar3 = nLineStride * uVar1;
        iVar2 = iVar3 + 3;
        if (-1 < iVar3) {
          iVar2 = iVar3;
        }
        nMemSizeC = iVar2 >> 2;
      }
      else if (ePixelFormat == 8) {
        nMemSizeC = (int)(nLineStride * uVar1) / 2;
      }
      else {
        nMemSizeC = nLineStride * uVar1;
      }
    }
  }
  else {
    if (0xd < ePixelFormat) {
LAB_00104874:
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpixel format incorrect, ePixelFormat=%d\x1b[0m\n",_strcmp
               ,"cedarc","GetBufferSize",0x572,(ulong)(uint)ePixelFormat);
      }
      return -1;
    }
    nLineStride = nWidth * 4;
    nMemSizeY = nLineStride * nHeight;
    nMemSizeC = 0;
  }
  if (nYBufferSize != (int *)0x0) {
    *nYBufferSize = nMemSizeY;
  }
  if (nCBufferSize != (int *)0x0) {
    *nCBufferSize = nMemSizeC;
  }
  if (nYLineStride != (int *)0x0) {
    *nYLineStride = nLineStride;
  }
  if (nCLineStride != (int *)0x0) {
    *nCLineStride = nLineStride >> 1;
  }
  return 0;
}

