// 功能：功能未能确认；可见对 fuse_get_session、fuse_session_next_chan 的调用。
// rea decompile_all
// name: fuse_loop_mt_proc
// address: 0x1151e0
// body: available
// range: 0x1151e0-0x1152d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 fuse_loop_mt_proc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  code *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = fuse_get_session();
  uVar3 = fuse_session_next_chan(uVar2,0);
  local_48 = &LAB_0011514c;
  local_40 = &LAB_00115164;
  local_38 = &LAB_0011515c;
  local_60 = FUN_00115174;
  local_58 = 0;
  uStack_50 = 0;
  local_30 = 0;
  uStack_28 = param_1;
  local_20 = uVar3;
  uStack_18 = uVar2;
  local_10 = param_2;
  uStack_8 = param_3;
  lVar4 = fuse_session_new(&local_48,&uStack_28);
  if (lVar4 != 0) {
    uVar1 = fuse_chan_fd(uVar3);
    lVar5 = fuse_chan_new(&local_60,uVar1,8,&uStack_28);
    if (lVar5 != 0) {
      fuse_session_add_chan(lVar4,lVar5);
      uVar1 = fuse_session_loop_mt(lVar4);
      fuse_session_destroy(lVar4);
      return uVar1;
    }
    fuse_session_destroy(lVar4);
  }
  return 0xffffffff;
}

