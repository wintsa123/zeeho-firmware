// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FbmComputeAfbcBufferSize
// address: 0x105ae4
// body: available
// range: 0x105ae4-0x105caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 72eeb727039024156e4d0f838159d33fdbc8b1d46f0a8bcd347e971ac79ce97c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FbmComputeAfbcBufferSize(VideoPicture *pPicture,int b10BitPicFlag)

{
  uint param5;
  int b10BitPicFlag_local;
  VideoPicture *pPicture_local;
  s32 nAfbcBufSize;
  s32 frmbufCsize;
  s32 PriChromaStride;
  s32 nLower2BitBufSize;
  s32 nTotalPicPhyBufSize;
  
  printf("%s: %s <%s:%u>: ************pPicture->nWidth=%d, pPicture->nHeight=%d\n\n",___gmon_start__
         ,"fbm.c","FbmComputeAfbcBufferSize",0x83c,pPicture->nWidth,pPicture->nHeight);
  if (b10BitPicFlag == 0) {
    nTotalPicPhyBufSize =
         (pPicture->nWidth + 0xf >> 4) * (pPicture->nHeight + 0x13 >> 4) * 400 + 0x420;
  }
  else {
    nTotalPicPhyBufSize =
         (pPicture->nWidth + 0xf >> 4) * (pPicture->nHeight + 0x13 >> 4) * 0x210 + 0x420 +
         (((pPicture->nWidth + 3 >> 2) + 0x1fU & 0xffffffe0) * pPicture->nHeight * 3 >> 1);
  }
  param5 = nTotalPicPhyBufSize + 0x3ffU & 0xfffffc00;
  printf("%s: %s <%s:%u>: *********nTotalPicPhyBufSize=%d\n\n",___gmon_start__,"fbm.c",
         "FbmComputeAfbcBufferSize",0x84b,param5);
  return param5;
}

