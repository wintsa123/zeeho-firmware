// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_toupper_loc 的调用。
// rea decompile_all
// name: _rl_vi_domove_motion_cleanup
// address: 0x11a5d4
// body: available
// range: 0x11a5d4-0x11a827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a7e8 to 0x119eb8 FUN_00119eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _rl_vi_domove_motion_cleanup(ulong param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort **ppuVar5;
  __int32_t **pp_Var6;
  undefined8 uVar7;
  int iVar8;
  
  rl_end = *(int *)(param_2 + 0x18);
  *(undefined1 *)(rl_line_buffer + rl_end) = 0;
  iVar8 = rl_mark;
  iVar2 = rl_end;
  if (rl_end < rl_point) {
    rl_point = rl_end;
  }
  iVar3 = rl_point;
  if (rl_mark == rl_point) {
    rl_readline_state = rl_readline_state & 0xffffffffffefffff;
    return 0xffffffff;
  }
  uVar4 = (uint)param_1;
  param_1 = param_1 & 0xff;
  uVar1 = uVar4;
  if ((uVar4 == (uVar4 & 0xff)) && (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[param_1] >> 9 & 1) != 0))
  {
    pp_Var6 = __ctype_toupper_loc();
    uVar1 = (*pp_Var6)[param_1];
  }
  if ((((uVar1 == 0x57) && (iVar3 < iVar2)) && (iVar8 < iVar3)) &&
     (*(char *)(rl_line_buffer + iVar3) != ' ' && *(char *)(rl_line_buffer + iVar3) != '\t')) {
    rl_point = iVar3 + -1;
  }
  if ((*(int *)(param_2 + 0x1c) == 99) && (iVar8 <= rl_point)) {
    if ((uVar4 == (uVar4 & 0xff)) &&
       (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[param_1] >> 9 & 1) != 0)) {
      pp_Var6 = __ctype_toupper_loc();
      uVar4 = (*pp_Var6)[param_1];
    }
    if (uVar4 == 0x57) {
      for (; iVar8 < rl_point; rl_point = rl_point + -1) {
        if (*(char *)(rl_line_buffer + rl_point) != ' ' &&
            *(char *)(rl_line_buffer + rl_point) != '\t') {
          if (-1 < rl_point) goto LAB_0011a740;
          goto LAB_0011a79c;
        }
      }
      if (iVar8 != rl_point) {
        if (rl_point < 0) goto LAB_0011a7ac;
LAB_0011a740:
        if ((iVar2 + -1 <= rl_point) ||
           (*(char *)(rl_line_buffer + rl_point) == ' ' ||
            *(char *)(rl_line_buffer + rl_point) == '\t')) goto LAB_0011a784;
      }
      FUN_001189bc();
    }
  }
LAB_0011a784:
  iVar8 = rl_mark;
  if (rl_mark < rl_point) {
LAB_0011a79c:
    rl_mark = rl_point;
    rl_point = iVar8;
  }
LAB_0011a7ac:
  if (((uint)rl_readline_state >> 0x13 & 1) != 0) {
    (*(code *)rl_redisplay_function)();
  }
  uVar7 = FUN_00119eb8(param_2);
  return uVar7;
}

