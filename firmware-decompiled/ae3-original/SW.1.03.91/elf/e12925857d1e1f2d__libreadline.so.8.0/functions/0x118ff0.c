// 功能：功能未能确认；可见对 _rl_dispatch、strlen 的调用。
// rea decompile_all
// name: rl_vi_redo
// address: 0x118ff0
// body: available
// range: 0x118ff0-0x1191af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_vi_redo(int param_1)

{
  undefined8 uVar1;
  size_t sVar2;
  
  if (rl_explicit_arg == 0) {
    rl_numeric_arg = DAT_0014dcc0;
    rl_arg_sign = DAT_0014dcc4;
  }
  _rl_vi_redoing = 1;
  if (_rl_vi_last_command == 0x69) {
    if ((DAT_00153128 != (char *)0x0) && (*DAT_00153128 != '\0')) goto LAB_00119078;
LAB_00119198:
    uVar1 = _rl_dispatch(_rl_vi_last_command,_rl_keymap);
  }
  else {
    if (_rl_vi_last_command == 0x52) {
      if ((DAT_00153128 == (char *)0x0) || (*DAT_00153128 == '\0')) goto LAB_00119198;
      sVar2 = strlen(DAT_00153128);
      rl_begin_undo_group();
      while (param_1 = param_1 + -1, param_1 != -1) {
        _rl_replace_text(DAT_00153128,rl_point,(int)sVar2 + rl_point + -1);
      }
      rl_end_undo_group();
    }
    else {
      if (_rl_vi_last_command == 0x49) {
        if ((DAT_00153128 == (char *)0x0) || (*DAT_00153128 == '\0')) goto LAB_00119198;
        rl_beg_of_line(1,0x49);
      }
      else if (_rl_vi_last_command == 0x61) {
        if ((DAT_00153128 == (char *)0x0) || (*DAT_00153128 == '\0')) goto LAB_00119198;
        FUN_001189bc();
      }
      else {
        if (((_rl_vi_last_command != 0x41) || (DAT_00153128 == (char *)0x0)) ||
           (*DAT_00153128 == '\0')) goto LAB_00119198;
        rl_end_of_line(1,0x41);
      }
LAB_00119078:
      FUN_0011873c(param_1);
    }
    if (0 < rl_point) {
      FUN_00118a6c();
    }
    uVar1 = 0;
  }
  _rl_vi_redoing = 0;
  return uVar1;
}

