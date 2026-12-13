// 功能：功能未能确认；可见对 __EncAdapterMemGetVeAddrOffset、GetInputBuffer 的调用。
// rea decompile_all
// name: VideoEncodeOneFrame
// address: 0x102f90
// body: available
// range: 0x102f90-0x1030c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4f484880d395af8da69728f29692aa1e148cc1d409840e1f3a627c765ab249d9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int VideoEncodeOneFrame(VideoEncoder *pEncoder)

{
  uint uVar1;
  int iVar2;
  VideoEncoder *pEncoder_local;
  uint phyOffset;
  ScMemOpsS *_memops;
  VencContext *venc_ctx;
  int result;
  
  if (pEncoder == (VideoEncoder *)0x0) {
    iVar2 = -1;
  }
  else {
    uVar1 = __EncAdapterMemGetVeAddrOffset(pEncoder[7]);
    iVar2 = GetInputBuffer(pEncoder[2],pEncoder + 0xe);
    if (iVar2 == 0) {
      pEncoder[0x11] = (VideoEncoder)((long)pEncoder[0x11] - (ulong)uVar1);
      pEncoder[0x12] = (VideoEncoder)((long)pEncoder[0x12] - (ulong)uVar1);
      CdcVeLock(pEncoder[0x3f],pEncoder[0x40]);
      iVar2 = (**(code **)((long)*pEncoder + 0x28))(pEncoder[1],pEncoder + 0xe);
      CdcVeUnLock(pEncoder[0x3f],pEncoder[0x40]);
      AddUsedInputBuffer(pEncoder[2],pEncoder + 0xe);
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}

