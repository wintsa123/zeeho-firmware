// 功能：功能未能确认；函数体调用了 FUN_001189bc。
// rea decompile_all
// name: rl_vi_eWord
// address: 0x1194e8
// body: available
// range: 0x1194e8-0x11962f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_vi_eWord(int param_1)

{
  int iVar1;
  
LAB_00119518:
  if ((param_1 == 0) || (rl_end + -1 <= rl_point)) {
    return 0;
  }
  if (*(char *)(rl_line_buffer + rl_point) != ' ' && *(char *)(rl_line_buffer + rl_point) != '\t') {
    FUN_001189bc();
  }
  while (rl_point < rl_end) {
    if (*(char *)(rl_line_buffer + rl_point) != ' ' && *(char *)(rl_line_buffer + rl_point) != '\t')
    {
      iVar1 = rl_point;
      if (rl_point != 0) goto LAB_001195c4;
      break;
    }
    FUN_001189bc();
  }
  goto LAB_00119620;
LAB_001195c4:
  if (rl_end <= rl_point) goto LAB_00119618;
  if (*(char *)(rl_line_buffer + rl_point) != ' ' && *(char *)(rl_line_buffer + rl_point) != '\t')
  goto LAB_001195f4;
  iVar1 = FUN_001189bc();
  goto LAB_001195c4;
LAB_001195f4:
  while ((rl_point < rl_end &&
         (*(char *)(rl_line_buffer + rl_point) != ' ' &&
          *(char *)(rl_line_buffer + rl_point) != '\t'))) {
    iVar1 = FUN_001189bc();
  }
LAB_00119618:
  rl_point = iVar1;
LAB_00119620:
  param_1 = param_1 + -1;
  goto LAB_00119518;
}

