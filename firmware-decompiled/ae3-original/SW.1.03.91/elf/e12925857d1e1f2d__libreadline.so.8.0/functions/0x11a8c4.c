// 功能：功能未能确认；可见对 strchr、rl_beg_of_line 的调用。
// rea decompile_all
// name: FUN_0011a8c4
// address: 0x11a8c4
// body: available
// range: 0x11a8c4-0x11aa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11a928 to 0x11a828 FUN_0011a828 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11a998 to 0x119eb8 FUN_00119eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11a9d4 to 0x118c94 FUN_00118c94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011a8c4(long param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 == 0) || (pcVar3 = strchr(" hl^$0ftFT;,%wbeWBE|`",iVar2), pcVar3 == (char *)0x0)) {
    iVar1 = rl_numeric_arg;
    if ((*(int *)(param_1 + 0x1c) == iVar2) && ((iVar2 == 0x79 || (iVar2 - 99U < 2)))) {
      rl_mark = rl_end;
      rl_beg_of_line(1,iVar2);
      rl_readline_state = rl_readline_state & 0xffffffffffefffff;
      DAT_001531bc = iVar2;
      uVar4 = FUN_00119eb8(param_1);
      return uVar4;
    }
    if (9 < iVar2 - 0x30U) {
      rl_readline_state = rl_readline_state & 0xffffffffffeffbff;
      return 1;
    }
    uVar5 = rl_readline_state & 0x180400;
    if ((uVar5 == 0x180400) || (rl_readline_state = rl_readline_state | 0x400, uVar5 == 0x180000)) {
      uVar4 = FUN_00118c94(iVar2);
      return uVar4;
    }
    rl_explicit_arg = 1;
    rl_numeric_arg = iVar2 - 0x30U;
    do {
      iVar2 = _rl_arg_overflow();
      if (iVar2 != 0) goto LAB_0011aa3c;
      _rl_arg_getchar();
      iVar2 = FUN_00118c94();
    } while (0 < iVar2);
    rl_readline_state = rl_readline_state & 0xfffffffffffffbff;
LAB_0011aa3c:
    rl_numeric_arg = rl_numeric_arg * iVar1;
    iVar2 = FUN_00118c58();
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x20) = iVar2;
  }
  else if (((rl_readline_state ^ 0xffffffffffffffff) & 0x180400) == 0) {
    rl_readline_state = rl_readline_state & 0xfffffffffffffbff;
  }
  uVar4 = FUN_0011a828(param_1);
  return uVar4;
}

