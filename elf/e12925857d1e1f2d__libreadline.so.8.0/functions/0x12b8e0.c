// 功能：功能未能确认；可见对 _rl_move_vert、_rl_move_cursor_relative 的调用。
// rea decompile_all
// name: _rl_update_final
// address: 0x12b8e0
// body: available
// range: 0x12b8e0-0x12ba67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _rl_update_final(void)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  bVar4 = false;
  if (_rl_vis_botlin != 0) {
    if ((_rl_last_c_pos == 0) &&
       (*(char *)(*(long *)PTR_DAT_00152e38 +
                 (long)*(int *)(*(long *)(PTR_DAT_00152e38 + 8) + (long)_rl_vis_botlin * 4)) == '\0'
       )) {
      _rl_vis_botlin = _rl_vis_botlin + -1;
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  _rl_move_vert(_rl_vis_botlin);
  if (_rl_vis_botlin == 0) {
    iVar7 = DAT_0015352c;
  }
  else {
    iVar7 = 0;
  }
  uVar6 = ((long)_rl_vis_botlin + 1) * 4;
  iVar2 = *(int *)(*(long *)(PTR_DAT_00152e38 + 8) + uVar6 + -4);
  uVar3 = (*(int *)(*(long *)(PTR_DAT_00152e38 + 8) + uVar6) - iVar2) - iVar7;
  if ((bVar4) && (uVar6 = (ulong)_rl_term_autowrap, _rl_term_autowrap != 0)) {
    uVar6 = (ulong)_rl_screenwidth;
    if (_rl_screenwidth == uVar3) {
      lVar1 = *(long *)PTR_DAT_00152e38 + (long)iVar2;
      DAT_001535b4 = 0xffffffff;
      _rl_move_cursor_relative((uVar3 - 1) + iVar7,lVar1);
      _rl_clear_to_eol(0);
      uVar5 = _IO_putc((uint)*(byte *)(lVar1 + (int)((_rl_screenwidth - 1) + iVar7)),rl_outstream);
      uVar6 = (ulong)uVar5;
    }
  }
  _rl_vis_botlin = 0;
  if ((0 < (int)uVar3) || (uVar6 = (ulong)_rl_last_c_pos, 0 < (int)_rl_last_c_pos)) {
    rl_crlf(uVar6);
  }
  fflush(rl_outstream);
  rl_display_fixed = rl_display_fixed + 1;
  return;
}

