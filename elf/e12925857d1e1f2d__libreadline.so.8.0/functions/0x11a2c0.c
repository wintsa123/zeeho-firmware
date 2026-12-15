// 功能：功能未能确认；可见对 rl_end_undo_group 的调用。
// rea decompile_all
// name: _rl_vi_done_inserting
// address: 0x11a2c0
// body: available
// range: 0x11a2c0-0x11a3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a368 to 0x118778 FUN_00118778 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11a37c to 0x118b54 FUN_00118b54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _rl_vi_done_inserting(void)

{
  if (DAT_001531a0 == 0) {
    if ((rl_undo_list == (undefined8 *)0x0) || ((DAT_001531c0 & 0xffffffd7) != 0x41)) {
      if (DAT_001531c0 == 0x43) {
        rl_end_undo_group();
      }
    }
    else {
      FUN_00118b54();
    }
    while (0 < _rl_undo_group_level) {
      rl_end_undo_group();
    }
  }
  else {
    rl_end_undo_group();
    DAT_001531a0 = 0;
    if (DAT_001531c0 != 0x52) {
      FUN_00118b54(*rl_undo_list);
      return;
    }
    if (((rl_undo_list != (undefined8 *)0x0) && (*(int *)(rl_undo_list + 3) == 3)) &&
       (0 < DAT_0015319c)) {
      FUN_00118778((rl_point - DAT_0015319c) + 1,DAT_0015319c + 1);
      return;
    }
    if (0 < DAT_00153130) {
      *DAT_00153128 = 0;
    }
  }
  return;
}

