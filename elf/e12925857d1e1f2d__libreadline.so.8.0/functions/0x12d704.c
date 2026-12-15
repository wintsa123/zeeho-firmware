// 功能：功能未能确认；可见对 rl_ding、rl_kill_text 的调用。
// rea decompile_all
// name: rl_unix_filename_rubout
// address: 0x12d704
// body: available
// range: 0x12d704-0x12d7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_unix_filename_rubout(int param_1)

{
  byte bVar1;
  ulong uVar2;
  
  if (rl_point == 0) {
    rl_ding();
    return 0;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
LAB_0012d760:
  do {
    param_1 = param_1 + -1;
    if (param_1 == -1) {
      rl_kill_text();
      if (rl_editing_mode == 1) {
        rl_mark = rl_point;
        return 0;
      }
      return 0;
    }
    bVar1 = *(byte *)(rl_line_buffer + rl_point + -1);
    while (uVar2 = (ulong)bVar1, rl_point != 0) {
      if ((0x2f < bVar1) || ((0x800100000200U >> (uVar2 & 0x3f) & 1) == 0)) goto LAB_0012d7bc;
      rl_point = rl_point + -1;
      bVar1 = *(byte *)(rl_line_buffer + rl_point + -1);
    }
  } while( true );
LAB_0012d7bc:
  while ((rl_point != 0 && ((0x2f < (uint)uVar2 || ((0x800100000200U >> (uVar2 & 0x3f) & 1) == 0))))
        ) {
    rl_point = rl_point + -1;
    uVar2 = (ulong)*(byte *)(rl_line_buffer + rl_point + -1);
  }
  goto LAB_0012d760;
}

