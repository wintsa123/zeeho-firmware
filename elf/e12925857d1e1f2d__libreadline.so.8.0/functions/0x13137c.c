// 功能：功能未能确认；可见对 rl_read_key、__ctype_b_loc 的调用。
// rea decompile_all
// name: rl_arrow_keys
// address: 0x13137c
// body: available
// range: 0x13137c-0x1314c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_arrow_keys(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  size_t sVar5;
  
  rl_readline_state = rl_readline_state | 0x40;
  uVar1 = rl_read_key();
  rl_readline_state = rl_readline_state & 0xffffffffffffffbf;
  if ((int)uVar1 < 0) {
    return 1;
  }
  if ((uVar1 & 0xffffff00) == 0) {
    ppuVar3 = __ctype_b_loc();
    if (((*ppuVar3)[(int)uVar1] >> 9 & 1) != 0) {
      pp_Var4 = __ctype_toupper_loc();
      uVar2 = (*pp_Var4)[(int)uVar1];
      goto LAB_001313e4;
    }
  }
  uVar2 = uVar1;
LAB_001313e4:
  switch(uVar2) {
  case 0x41:
    rl_get_previous_history(param_1,uVar1);
    break;
  case 0x42:
    rl_get_next_history(param_1,uVar1);
    break;
  case 0x43:
    sVar5 = __ctype_get_mb_cur_max();
    if ((1 < sVar5) && (rl_byte_oriented == 0)) {
      rl_forward_char(param_1);
      return 0;
    }
    rl_forward_byte(param_1,uVar1);
    break;
  case 0x44:
    sVar5 = __ctype_get_mb_cur_max();
    if ((1 < sVar5) && (rl_byte_oriented == 0)) {
      rl_backward_char(param_1);
      return 0;
    }
    rl_backward_byte(param_1,uVar1);
    break;
  default:
    rl_ding();
  }
  return 0;
}

