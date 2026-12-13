// 功能：功能未能确认；可见对 _rl_callback_data_alloc、strncpy 的调用。
// rea decompile_all
// name: rl_vi_change_char
// address: 0x11bb38
// body: available
// range: 0x11bb38-0x11bc27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_vi_change_char(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  char acStack_18 [16];
  undefined1 local_8;
  
  if (_rl_vi_redoing == 0) {
    if (((uint)rl_readline_state >> 0x13 & 1) != 0) {
      _rl_callback_data = _rl_callback_data_alloc();
      _rl_callback_func = FUN_0011b3ec;
      return 0;
    }
    uVar2 = FUN_00118e74(acStack_18);
    pcVar3 = strncpy((char *)&DAT_001531c4,acStack_18,0x10);
    pcVar3[0x10] = '\0';
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
  }
  else {
    strncpy(acStack_18,(char *)&DAT_001531c4,0x10);
    uVar2 = (uint)DAT_001531c4;
    local_8 = 0;
  }
  if (uVar2 == 0x1b || uVar2 == 3) {
    return 0xffffffff;
  }
  rl_begin_undo_group();
  uVar1 = FUN_0011b32c(param_1,uVar2,acStack_18);
  return uVar1;
}

