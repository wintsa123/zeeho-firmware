// 功能：功能未能确认；可见对 rl_begin_undo_group、__ctype_get_mb_cur_max 的调用。
// rea decompile_all
// name: rl_transpose_chars
// address: 0x1323a8
// body: available
// range: 0x1323a8-0x132557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 rl_transpose_chars(int param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if (param_1 != 0) {
    if ((rl_point != 0) && (1 < rl_end)) {
      rl_begin_undo_group();
      if (rl_point == rl_end) {
        sVar3 = __ctype_get_mb_cur_max();
        if ((sVar3 < 2) || (rl_byte_oriented != 0)) {
          rl_point = rl_point + -1;
        }
        else {
          rl_point = _rl_find_prev_mbchar(rl_line_buffer,rl_point,1);
        }
        param_1 = 1;
      }
      iVar2 = rl_point;
      sVar3 = __ctype_get_mb_cur_max();
      if ((sVar3 < 2) || (rl_byte_oriented != 0)) {
        rl_point = rl_point + -1;
      }
      else {
        rl_point = _rl_find_prev_mbchar(rl_line_buffer,rl_point,1);
      }
      iVar2 = iVar2 - rl_point;
      lVar4 = xmalloc((long)(iVar2 + 1));
      for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
        *(undefined1 *)(lVar4 + lVar5) = *(undefined1 *)(rl_line_buffer + (rl_point + (int)lVar5));
      }
      iVar1 = iVar2;
      if (iVar2 < 0) {
        iVar1 = 0;
      }
      *(undefined1 *)(lVar4 + iVar1) = 0;
      rl_delete_text(rl_point,rl_point + iVar2);
      rl_point = _rl_find_next_mbchar(rl_line_buffer,rl_point,param_1,1);
      _rl_fix_point(0);
      rl_insert_text(lVar4);
      rl_end_undo_group();
      xfree(lVar4);
      return 0;
    }
    uVar6 = 1;
    rl_ding();
  }
  return uVar6;
}

