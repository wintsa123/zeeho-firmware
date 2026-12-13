// 功能：功能未能确认；可见对 H264av_log2 的调用。
// rea decompile_all
// name: H264GetUeGolombSw
// address: 0x108d10
// body: available
// range: 0x108d10-0x108eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u32 H264GetUeGolombSw(void *param)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  s32 sVar6;
  void *param_local;
  s32 log;
  u32 buf;
  s32 re_cache;
  s32 re_index;
  H264DecCtx *h264DecCtx;
  GetBitContext *gb;
  
  plVar1 = (long *)((long)param + 0x170);
  uVar3 = *(uint *)((long)param + 0x180);
  iVar2 = (int)uVar3 >> 3;
  uVar5 = ((uint)*(byte *)(*plVar1 + (long)iVar2) << 0x18 |
           (uint)*(byte *)(*plVar1 + (long)iVar2 + 1) << 0x10 |
           (uint)*(byte *)(*plVar1 + (long)iVar2 + 2) << 8 |
          (uint)*(byte *)(*plVar1 + (long)iVar2 + 3)) << (ulong)(uVar3 & 7);
  if (uVar5 < 0x8000000) {
    sVar6 = H264av_log2(uVar5);
    uVar4 = sVar6 * 2 - 0x1f;
    uVar5 = (uVar5 >> (ulong)(uVar4 & 0x1f)) - 1;
    *(uint *)((long)param + 0x180) = uVar3 + (0x20 - uVar4);
  }
  else {
    *(uint *)((long)param + 0x180) = uVar3 + ""[uVar5 >> 0x17];
    uVar5 = (uint)h264_ue_golomb_vlc_code[uVar5 >> 0x17];
  }
  return uVar5;
}

