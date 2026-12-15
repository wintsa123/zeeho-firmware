// 功能：功能未能确认；可见对 CdcVeWaitInterrupt、JpegClearStatusReg 的调用。
// rea decompile_all
// name: RotatMjpegByHardware
// address: 0x106e98
// body: available
// range: 0x106e98-0x1070e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 RotatMjpegByHardware
              (MjpegDecodeContext *pMjpegContex,u32 nInLumaBufAddr,u32 nInChromaBufAddr,
              u32 nOutLumaBufAddr,u32 nOutChromaBufAddr)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  u32 nOutChromaBufAddr_local;
  u32 nOutLumaBufAddr_local;
  u32 nInChromaBufAddr_local;
  u32 nInLumaBufAddr_local;
  MjpegDecodeContext *pMjpegContex_local;
  s32 inputData;
  s32 mcuVsize;
  s32 mcuHsize;
  u32 mcuHeight;
  u32 mcuWidth;
  JpegDec *jpgctx;
  
  pvVar5 = pMjpegContex->pMjpegDec;
  *(u32 *)(uMjpegRegisterBaseAddr + 0x48) = nInLumaBufAddr;
  *(u32 *)(uMjpegRegisterBaseAddr + 0x4c) = nInChromaBufAddr;
  *(u32 *)(uMjpegRegisterBaseAddr + 0xcc) = nOutLumaBufAddr;
  *(u32 *)(uMjpegRegisterBaseAddr + 0xd0) = nOutChromaBufAddr;
  iVar1 = *(int *)((long)pvVar5 + 0xac) * 8;
  iVar2 = *(int *)((long)pvVar5 + 0xb0) * 8;
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = ((*(int *)((long)pvVar5 + 0x3c) >> (*(uint *)((long)pvVar5 + 0x7ac) & 0x1f)) + iVar1 +
            -1) / iVar1;
  }
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = ((*(int *)((long)pvVar5 + 0x40) >> (*(uint *)((long)pvVar5 + 0x7a8) & 0x1f)) + iVar2 +
            -1) / iVar2;
  }
  *(uint *)(uMjpegRegisterBaseAddr + 0xb8) = (iVar1 + -1) * 0x10000 | iVar3 - 1U;
  if (*(int *)((long)pvVar5 + 0x7b0) < 4) {
    uVar4 = *(undefined4 *)((long)pvVar5 + 0x7b0);
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(uMjpegRegisterBaseAddr + 0xd4) = uVar4;
  *(undefined4 *)(uMjpegRegisterBaseAddr + 0x14) = 0x158;
  *(undefined4 *)(uMjpegRegisterBaseAddr + 0x1c) = 8;
  *(byte *)(uMjpegRegisterBaseAddr + 0x1b) = (byte)(*(int *)((long)pvVar5 + 0xb8) << 3) | 5;
  *(undefined1 *)(uMjpegRegisterBaseAddr + 0x18) = 0xc;
  CdcVeWaitInterrupt((pMjpegContex->vconfig).veOpsS,(pMjpegContex->vconfig).pVeOpsSelf);
  JpegClearStatusReg(pMjpegContex);
  return 0;
}

