// 功能：功能未能确认；可见对 strchr、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: FUN_00119eb8
// address: 0x119eb8
// body: available
// range: 0x119eb8-0x11a25f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00119eb8(int *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  size_t sVar4;
  ushort **ppuVar5;
  __int32_t **pp_Var6;
  undefined4 uVar7;
  
  iVar1 = *param_1;
  if (iVar1 == 2) {
    pcVar3 = strchr(" l|hwW^0bBFT`",param_1[8]);
    if (((pcVar3 == (char *)0x0) && (param_1[5] <= rl_point)) && (rl_mark < rl_end)) {
      sVar4 = __ctype_get_mb_cur_max();
      if ((sVar4 == 1) || (rl_byte_oriented != 0)) {
        rl_mark = rl_mark + 1;
      }
      else {
        rl_mark = _rl_find_next_mbchar(rl_line_buffer,rl_mark,1,0);
      }
    }
    uVar2 = param_1[8];
    if ((uVar2 & 0xffffff00) == 0) {
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[(int)uVar2] >> 9 & 1) != 0) {
        pp_Var6 = __ctype_toupper_loc();
        uVar2 = (*pp_Var6)[(int)uVar2];
      }
    }
    if ((uVar2 == 0x57) && (rl_point < param_1[5])) {
      rl_point = param_1[5];
    }
    if (_rl_vi_redoing == 0) {
      rl_begin_undo_group();
      rl_kill_text(rl_point,rl_mark);
      uVar2 = param_1[7];
      if (((uVar2 & 0xffffff00) != 0) ||
         (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(int)uVar2] >> 8 & 1) == 0)) {
        DAT_001531a0 = 1;
      }
      rl_vi_start_inserting(uVar2,rl_numeric_arg,rl_arg_sign);
      uVar7 = 0;
      goto LAB_0011a154;
    }
    if ((DAT_00153128 != (char *)0x0) && (*DAT_00153128 != '\0')) {
      rl_begin_undo_group();
    }
    rl_delete_text(rl_point,rl_mark);
    if ((DAT_00153128 != (char *)0x0) && (*DAT_00153128 != '\0')) {
      rl_insert_text();
      rl_end_undo_group();
    }
  }
  else if (iVar1 == 4) {
    pcVar3 = strchr(" l|h^0%bBFT`",param_1[8]);
    if (((pcVar3 == (char *)0x0) && (param_1[5] <= rl_point)) && (rl_mark < rl_end)) {
      sVar4 = __ctype_get_mb_cur_max();
      if ((sVar4 == 1) || (rl_byte_oriented != 0)) {
        rl_mark = rl_mark + 1;
      }
      else {
        rl_mark = _rl_find_next_mbchar(rl_line_buffer,rl_mark,1,0);
      }
    }
    rl_begin_undo_group();
    rl_kill_text(rl_point,rl_mark);
    rl_end_undo_group();
    rl_do_undo();
    rl_point = param_1[5];
  }
  else {
    if (iVar1 != 1) {
      _rl_errmsg("vidomove_dispatch: unknown operator %d",iVar1);
      uVar7 = 1;
      goto LAB_0011a154;
    }
    pcVar3 = strchr(" l|h^0bBFT`",param_1[8]);
    if (((pcVar3 == (char *)0x0) && (param_1[5] <= rl_point)) && (rl_mark < rl_end)) {
      sVar4 = __ctype_get_mb_cur_max();
      if ((sVar4 == 1) || (rl_byte_oriented != 0)) {
        rl_mark = rl_mark + 1;
      }
      else {
        rl_mark = _rl_find_next_mbchar(rl_line_buffer,rl_mark,1,0);
      }
    }
    rl_kill_text(rl_point,rl_mark);
  }
  uVar7 = 0;
LAB_0011a154:
  rl_readline_state = rl_readline_state & 0xffffffffffefffff;
  return uVar7;
}

