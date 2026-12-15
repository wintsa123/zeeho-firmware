// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、memcmp 的调用。
// rea decompile_all
// name: _rl_move_cursor_relative
// address: 0x127f38
// body: available
// range: 0x127f38-0x12830f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x0015426c : 0x001280f0 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint * _rl_move_cursor_relative(uint param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  uint *puVar8;
  long lVar9;
  int iVar10;
  uint local_8;
  
  sVar7 = __ctype_get_mb_cur_max();
  uVar6 = _rl_last_c_pos;
  uVar5 = DAT_0015351c;
  if (_rl_last_v_pos == 0) {
    iVar10 = DAT_0015352c;
    if ((DAT_0015352c != 0) && ((int)_rl_screenwidth < (int)DAT_00153528)) {
      iVar10 = DAT_00153540;
    }
  }
  else if (_rl_last_v_pos == DAT_0015355c) {
    iVar10 = DAT_0015352c - DAT_00153540;
  }
  else {
    iVar10 = 0;
  }
  if (_rl_last_c_pos == 0 && _rl_last_c_pos == param_1) {
    return &_rl_last_c_pos;
  }
  local_8 = (uint)sVar7;
  puVar8 = (uint *)(sVar7 & 0xffffffff);
  if (((int)local_8 < 2) || (puVar8 = &rl_byte_oriented, rl_byte_oriented != 0)) {
    if (_rl_last_c_pos == param_1) {
      return puVar8;
    }
    uVar5 = param_1;
  }
  else {
    if (DAT_0015351c == param_1) {
      iVar4 = memcmp(param_2,DAT_00153520,(long)(int)param_1);
      if (iVar4 != 0) goto LAB_00128218;
      DAT_00153560 = 1;
      bVar3 = false;
      uVar5 = DAT_00153528;
    }
    else if ((((int)DAT_0015351c < (int)param_1) && (DAT_00153520 != (void *)0x0)) &&
            (iVar4 = memcmp(param_2,DAT_00153520,(long)(int)DAT_0015351c), iVar4 == 0)) {
      iVar4 = FUN_001273a8(param_2,uVar5,param_1,1);
      uVar5 = iVar4 + DAT_00153528;
      DAT_00153560 = 1;
      bVar3 = false;
    }
    else {
LAB_00128218:
      uVar5 = FUN_001273a8(param_2,0,param_1,1);
      bVar3 = true;
    }
    puVar8 = *(uint **)PTR_DAT_00152e30;
    bVar2 = false;
    if (DAT_00153564 != 0) {
      bVar2 = bVar3;
    }
    iVar4 = 0;
    if (puVar8 < param_2) {
      iVar4 = 0;
      if (param_2 < (uint *)((long)puVar8 +
                            (long)*(int *)(*(long *)(PTR_DAT_00152e30 + 8) +
                                          ((long)DAT_00153568 + 1) * 4))) {
        iVar4 = (int)param_2 - (int)puVar8;
      }
    }
    if ((bVar2) &&
       (((puVar8 = (uint *)(ulong)DAT_00153544, (int)DAT_00153544 < (int)param_1 ||
         ((int)DAT_00153544 < (int)(iVar4 + param_1))) ||
        (((((int)_rl_screenwidth <= (int)DAT_00153528 &&
           ((_rl_last_v_pos == DAT_0015355c && (iVar10 <= DAT_0015352c)))) && (iVar10 <= (int)uVar5)
          ) && (uVar1 = (DAT_00153544 -
                        *(int *)(*(long *)(PTR_DAT_00152e38 + 8) + (long)_rl_last_v_pos * 4)) -
                        DAT_0015352c, puVar8 = (uint *)(ulong)uVar1, (int)uVar1 < (int)param_1))))))
    {
      uVar5 = uVar5 - iVar10;
      puVar8 = (uint *)0x1;
      DAT_00153560 = 1;
    }
    if (uVar5 == uVar6) {
      return puVar8;
    }
    if (rl_byte_oriented == 0) {
      uVar1 = _rl_last_c_pos;
      goto LAB_00128100;
    }
  }
  uVar1 = _rl_last_c_pos - iVar10;
LAB_00128100:
  if (((uVar5 == 0) || ((int)(uVar5 + 1) < (int)(_rl_last_c_pos - uVar5))) ||
     ((puVar8 = (uint *)(ulong)_rl_term_autowrap, _rl_term_autowrap != 0 &&
      (puVar8 = (uint *)(ulong)_rl_screenwidth, _rl_screenwidth == uVar1)))) {
    uVar6 = 0;
    tputs(_rl_term_cr,1,_rl_output_character_function);
    puVar8 = &_rl_last_c_pos;
    _rl_last_c_pos = 0;
  }
  if ((int)uVar6 < (int)uVar5) {
    if (((int)local_8 < 2) || (local_8 = rl_byte_oriented, rl_byte_oriented != 0)) {
      for (lVar9 = (long)(int)uVar6; puVar8 = (uint *)(ulong)local_8, (int)lVar9 < (int)param_1;
          lVar9 = lVar9 + 1) {
        local_8 = _IO_putc((uint)*(byte *)((long)param_2 + lVar9),rl_outstream);
      }
    }
    else if (_rl_term_forward_char == 0) {
      puVar8 = (uint *)tputs(_rl_term_cr,1,_rl_output_character_function);
      for (lVar9 = 0; (int)lVar9 < (int)param_1; lVar9 = lVar9 + 1) {
        uVar6 = _IO_putc((uint)*(byte *)((long)param_2 + lVar9),rl_outstream);
        puVar8 = (uint *)(ulong)uVar6;
      }
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        puVar8 = (uint *)tputs(_rl_term_forward_char,1,_rl_output_character_function);
      } while (uVar6 != uVar5);
    }
  }
  else if ((int)uVar5 < (int)uVar6) {
    puVar8 = (uint *)_rl_backspace(uVar6 - uVar5);
  }
  _rl_last_c_pos = uVar5;
  return puVar8;
}

