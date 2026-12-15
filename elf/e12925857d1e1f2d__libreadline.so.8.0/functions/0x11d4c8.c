// 功能：功能未能确认；可见对 rl_unix_line_discard、rl_unix_word_rubout 的调用。
// rea decompile_all
// name: FUN_0011d4c8
// address: 0x11d4c8
// body: available
// range: 0x11d4c8-0x11d5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d4c8(long param_1,int param_2)

{
  size_t sVar1;
  
  if (-1 < param_2) {
    if (param_2 == 10) {
      return 0;
    }
    if (10 < param_2) {
      if (param_2 == 0x15) {
        rl_unix_line_discard(1);
        goto LAB_0011d588;
      }
      if (param_2 < 0x16) {
        if (param_2 == 0xd) {
          return 0;
        }
      }
      else {
        if (param_2 == 0x17) {
          rl_unix_word_rubout(1);
          goto LAB_0011d588;
        }
        if (param_2 == 0x7f) goto LAB_0011d558;
      }
LAB_0011d520:
      sVar1 = __ctype_get_mb_cur_max();
      if ((sVar1 < 2) || (rl_byte_oriented != 0)) {
        _rl_insert_char(1,param_2);
      }
      else {
        rl_insert_text(param_1 + 0x70);
      }
LAB_0011d588:
      (*(code *)rl_redisplay_function)();
      return 1;
    }
    if (param_2 != 7) {
      if (param_2 == 8) {
LAB_0011d558:
        if (rl_point != 0) {
          _rl_rubout_char(1,param_2);
          goto LAB_0011d588;
        }
        goto LAB_0011d568;
      }
      if (param_2 != 3) goto LAB_0011d520;
    }
  }
  rl_ding();
LAB_0011d568:
  FUN_0011d46c(param_1);
  return 0xffffffff;
}

