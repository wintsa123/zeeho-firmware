// 功能：AWStreamPlayerImpl：保存 RotPicture。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::saveRotPicture
// address: 0x108cf4
// body: available
// range: 0x108cf4-0x108dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::saveRotPicture(awstreamplayer::AWStreamPlayerImpl::PicInfo_*)
    */

uint __thiscall
awstreamplayer::AWStreamPlayerImpl::saveRotPicture(AWStreamPlayerImpl *this,PicInfo_ *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  timeval tStack_58;
  char acStack_48 [64];
  FILE *local_8;
  
  gettimeofday(&tStack_58,(__timezone_ptr_t)0x0);
  sprintf(acStack_48,"/tmp/[%d_%d]nv21_rot%lld.yuv",*(int *)param_1,*(int *)(param_1 + 4),
          tStack_58.tv_usec);
  iVar2 = DAT_0011f5a8 + 1;
  bVar1 = 10 < DAT_0011f5a8;
  uVar3 = (uint)bVar1;
  DAT_0011f5a8 = iVar2;
  if (!bVar1) {
    local_8 = fopen(acStack_48,"ab");
    fwrite(*(void **)(this + 0x130),1,(ulong)*(uint *)(this + 0x138),local_8);
    uVar3 = fclose(local_8);
  }
  return uVar3;
}

