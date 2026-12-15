// 功能：功能未能确认；可见对 FillJpegHuffmanTable、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: InitJpegHw
// address: 0x106290
// body: available
// range: 0x106290-0x10659b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 InitJpegHw(JpegDec *jpgctx,MjpegDecodeContext *pMjpegContext)

{
  int iVar1;
  int iVar2;
  u16 uVar3;
  ScMemOpsS *memops;
  void *pvVar4;
  MjpegDecodeContext *pMjpegContext_local;
  JpegDec *jpgctx_local;
  s32 input_data;
  s32 mcuVsize;
  s32 mcuHsize;
  s32 CQuantTbl;
  s32 YQuantTbl;
  ScMemOpsS *_memops;
  size_addr tmpaddr;
  s32 i;
  
  memops = (pMjpegContext->vconfig).memops;
  *(s32 *)(uMjpegRegisterBaseAddr + 0xc0) = jpgctx->nRestartInterval;
  *(byte *)(uMjpegRegisterBaseAddr + 0x1b) = (byte)(jpgctx->jpegFormat << 3) | 3;
  iVar1 = jpgctx->curCompInfo[0].quantTblNo;
  iVar2 = jpgctx->curCompInfo[1].quantTblNo;
  for (i = 0; i < 0x40; i = i + 1) {
    *(uint *)(uMjpegRegisterBaseAddr + 0x80) = i << 8 | 0x4000U | (uint)jpgctx->QTab[iVar1][i];
  }
  for (i = 0; i < 0x40; i = i + 1) {
    *(uint *)(uMjpegRegisterBaseAddr + 0x80) = i << 8 | (uint)jpgctx->QTab[iVar2][i];
  }
  *(u32 *)(uMjpegRegisterBaseAddr + 0xcc) = jpgctx->nRefPicLumaAddr;
  *(u32 *)(uMjpegRegisterBaseAddr + 0xd0) = jpgctx->nRefPicChromaAddr;
  iVar1 = jpgctx->maxHSampFactor * 8;
  iVar2 = jpgctx->maxVSampFactor * 8;
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = (u16)((jpgctx->nWidth + iVar1 + -1) / iVar1);
  }
  jpgctx->mcuWidth = uVar3;
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = (u16)((jpgctx->nHeight + iVar2 + -1) / iVar2);
  }
  jpgctx->mcuHeight = uVar3;
  *(uint *)(uMjpegRegisterBaseAddr + 0xb8) =
       (jpgctx->mcuHeight - 1) * 0x10000 | jpgctx->mcuWidth - 1;
  *(s32 *)(uMjpegRegisterBaseAddr + 0xd4) =
       (jpgctx->verticalScaleRatio << 2 | jpgctx->horizontalScaleRatio) << 8;
  FillJpegHuffmanTable(jpgctx);
  pvVar4 = CdcMemGetPhysicAddress(memops,jpgctx->pVbvBase + ((ulong)jpgctx->nVbvSize - 1));
  *(int *)(uMjpegRegisterBaseAddr + 0x34) = (int)pvVar4;
  return 1;
}

