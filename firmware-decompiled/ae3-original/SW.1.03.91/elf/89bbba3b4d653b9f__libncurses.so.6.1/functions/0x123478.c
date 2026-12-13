// 功能：功能未能确认；可见对 _nc_signal_handler、_nc_handle_sigwinch 的调用。
// rea decompile_all
// name: doupdate_sp
// address: 0x123478
// body: available
// range: 0x123478-0x123aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 doupdate_sp(long param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined2 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined2 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  
  lVar9 = curscr;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0x80) == 0) {
    *(long *)(param_1 + 0x80) = curscr;
  }
  lVar12 = newscr;
  lVar16 = *(long *)(param_1 + 0x80);
  if (lVar16 != lVar9) {
    curscr = lVar16;
  }
  if (*(long *)(param_1 + 0x88) == 0) {
    *(long *)(param_1 + 0x88) = newscr;
  }
  lVar9 = stdscr;
  lVar14 = *(long *)(param_1 + 0x88);
  if (lVar14 != lVar12) {
    newscr = lVar14;
  }
  if (*(long *)(param_1 + 0x90) == 0) {
    *(long *)(param_1 + 0x90) = stdscr;
  }
  lVar12 = *(long *)(param_1 + 0x90);
  if (lVar12 != lVar9) {
    stdscr = lVar12;
  }
  if (lVar16 == 0) {
    return 0xffffffff;
  }
  if (lVar14 == 0) {
    return 0xffffffff;
  }
  if (lVar12 == 0) {
    return 0xffffffff;
  }
  _nc_signal_handler(0);
  if (*(short *)(param_1 + 0x2d6) != 0) {
    *(short *)(param_1 + 0x2d6) = *(short *)(param_1 + 0x2d6) + -1;
  }
  if ((*(int *)(param_1 + 0x2d8) == 2) || (iVar7 = _nc_handle_sigwinch(param_1), iVar7 != 0)) {
    _nc_update_screensize(param_1);
  }
  if (*(int *)(param_1 + 0x2d8) == 2) {
    reset_prog_mode_sp(param_1);
    _nc_mvcur_resume_sp(param_1);
    _nc_screen_resume_sp(param_1);
    (**(code **)(param_1 + 0x430))(param_1);
    *(undefined4 *)(param_1 + 0x2d8) = 1;
  }
  lVar9 = *(long *)(param_1 + 0x88);
  if ((*(char *)(*(long *)(param_1 + 0x80) + 0x19) == '\0') && (*(char *)(lVar9 + 0x19) == '\0')) {
    cVar5 = FUN_00122314(param_1);
    if (cVar5 != '\0') goto LAB_0012390c;
    iVar7 = *(short *)(*(long *)(param_1 + 0x88) + 4) + 1;
    if (*(short *)(param_1 + 0x74) < iVar7) {
      iVar7 = (int)*(short *)(param_1 + 0x74);
    }
    if (*(int *)(param_1 + 0x3b0) != 0) {
      _nc_scroll_optimize_sp(param_1);
    }
    uVar6 = FUN_00121578(param_1,iVar7);
    uVar17 = (ulong)uVar6;
    uVar18 = 0;
    iVar7 = 5;
    while( true ) {
      iVar8 = (int)uVar18;
      if ((int)uVar6 <= iVar8) break;
      if (iVar7 == 5) {
        cVar5 = FUN_00122314(param_1);
        if (cVar5 != '\0') goto LAB_0012390c;
        iVar7 = 0;
      }
      lVar9 = uVar18 * 0x10;
      if ((*(short *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + lVar9 + 8) != -1) ||
         (*(short *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + lVar9 + 8) != -1)) {
        iVar7 = iVar7 + 1;
        FUN_001225c4(param_1,uVar18 & 0xffffffff);
      }
      if (iVar8 <= *(short *)(*(long *)(param_1 + 0x88) + 4)) {
        *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) + lVar9 + 8) = 0xffffffff;
      }
      if (iVar8 <= *(short *)(*(long *)(param_1 + 0x80) + 4)) {
        *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + lVar9 + 8) = 0xffffffff;
      }
      uVar18 = uVar18 + 1;
    }
  }
  else {
    uVar6 = FUN_001222d4(param_1,*(undefined8 *)(param_1 + 0x90));
    iVar7 = *(short *)(lVar9 + 4) + 1;
    if (*(short *)(param_1 + 0x74) < iVar7) {
      iVar7 = (int)*(short *)(param_1 + 0x74);
    }
    lVar9 = *(long *)(cur_term + 0x20);
    if ((*(long *)(lVar9 + 0x28) == 0) && (*(long *)(lVar9 + 0x38) == 0)) {
      bVar4 = *(long *)(lVar9 + 0x30) != 0;
    }
    else {
      bVar4 = true;
    }
    if ((((*(int *)(param_1 + 0x2e8) == 0) || (*(char *)(param_1 + 0x3dd) != '\0')) ||
        (_nc_do_color_sp(param_1,*(undefined1 *)(*(long *)(param_1 + 0x2e0) + 1),0,0,_nc_outch_sp),
        *(char *)(*(long *)(cur_term + 0x10) + 0x1c) != '\0')) && (bVar4)) {
      lVar9 = *(long *)(cur_term + 0x20);
      if (*(long *)(lVar9 + 0x28) == 0) {
        if (*(long *)(lVar9 + 0x38) == 0) {
          if (*(long *)(lVar9 + 0x30) != 0) {
            *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
            if (((uVar6 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
              vidputs_sp(param_1,uVar6 & 0xffffff00,_nc_outch_sp);
            }
            for (iVar8 = 0; iVar8 < *(short *)(param_1 + 0x74); iVar8 = iVar8 + 1) {
              FUN_00121380(param_1,iVar8,0);
              _nc_putp_sp(param_1,"clr_eol",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x30));
            }
            goto LAB_001237f4;
          }
        }
        else {
          *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
          FUN_00121380(param_1,0,0);
          if (((uVar6 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
            vidputs_sp(param_1,uVar6 & 0xffffff00,_nc_outch_sp);
          }
          tputs_sp(param_1,*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x38),
                   (long)*(short *)(param_1 + 0x74),_nc_outch_sp);
        }
      }
      else {
        if (((uVar6 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
          vidputs_sp(param_1,uVar6 & 0xffffff00,_nc_outch_sp);
        }
        _nc_putp_sp(param_1,"clear_screen",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x28));
        *(undefined8 *)(param_1 + 0x2f4) = 0;
      }
    }
    else {
      if (((uVar6 ^ **(uint **)(param_1 + 0x2e0)) & 0xffffff00) != 0) {
        vidputs_sp(param_1,uVar6 & 0xffffff00,_nc_outch_sp);
      }
      for (iVar8 = 0; iVar8 < *(short *)(param_1 + 0x74); iVar8 = iVar8 + 1) {
        FUN_00121380(param_1,iVar8,0);
        for (iVar19 = 0; iVar19 < *(short *)(param_1 + 0x76); iVar19 = iVar19 + 1) {
          FUN_00121394(param_1,uVar6);
        }
      }
LAB_001237f4:
      FUN_00121380(param_1,0,0);
    }
    sVar1 = *(short *)(param_1 + 0x74);
    for (lVar9 = 0; (int)lVar9 < (int)sVar1; lVar9 = lVar9 + 1) {
      sVar2 = *(short *)(param_1 + 0x76);
      for (lVar12 = 0; (int)lVar12 < (int)sVar2; lVar12 = lVar12 + 1) {
        *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x28) + lVar9 * 0x10) + lVar12 * 4
                 ) = uVar6;
      }
    }
    iVar8 = FUN_00121578(param_1,iVar7);
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      FUN_001225c4(param_1,iVar7);
    }
    uVar17 = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x80) + 0x19) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x88) + 0x19) = 0;
  }
  puVar10 = *(undefined2 **)(param_1 + 0x88);
  uVar11 = -(uVar17 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4;
  sVar1 = puVar10[2];
  uVar18 = uVar11;
  for (uVar13 = uVar17; (int)uVar13 <= (int)sVar1; uVar13 = (ulong)((int)uVar13 + 1)) {
    lVar9 = *(long *)(puVar10 + 0x14) + uVar18;
    uVar18 = uVar18 + 0x10;
    *(undefined4 *)(lVar9 + 8) = 0xffffffff;
  }
  puVar15 = *(undefined2 **)(param_1 + 0x80);
  sVar1 = puVar15[2];
  for (; (int)uVar17 <= (int)sVar1; uVar17 = (ulong)((int)uVar17 + 1)) {
    lVar9 = *(long *)(puVar15 + 0x14) + uVar11;
    uVar11 = uVar11 + 0x10;
    *(undefined4 *)(lVar9 + 8) = 0xffffffff;
  }
  if (*(char *)(puVar10 + 0xd) == '\0') {
    uVar3 = puVar10[1];
    *puVar15 = *puVar10;
    puVar15[1] = uVar3;
    FUN_00121380(param_1);
  }
LAB_0012390c:
  if ((**(uint **)(param_1 + 0x2e0) & 0xffffff00) != 0) {
    vidputs_sp(param_1,0,_nc_outch_sp);
  }
  _nc_flush_sp(param_1);
  *(undefined4 *)(*(long *)(param_1 + 0x80) + 0x10) =
       *(undefined4 *)(*(long *)(param_1 + 0x88) + 0x10);
  _nc_signal_handler(1);
  return 0;
}

