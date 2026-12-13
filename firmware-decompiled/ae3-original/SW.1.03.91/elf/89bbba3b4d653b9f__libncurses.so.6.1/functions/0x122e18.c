// 功能：功能未能确认；可见对 _nc_putp_sp、tparm 的调用。
// rea decompile_all
// name: _nc_scrolln_sp
// address: 0x122e18
// body: available
// range: 0x122e18-0x1232bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_scrolln_sp(long param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(long *)(param_1 + 0x30) == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x29) != '\0') {
    return 0xffffffff;
  }
  uVar2 = FUN_001222d4(param_1,*(undefined8 *)(param_1 + 0x90));
  bVar1 = false;
  if (param_2 < 1) {
    iVar3 = -param_2;
    iVar4 = FUN_00121d34(param_1,iVar3,param_3);
    if (iVar4 == -1) {
      lVar5 = *(long *)(cur_term + 0x20);
      if (*(long *)(lVar5 + 0x18) != 0) {
        if ((param_3 != 0) &&
           ((((*(int *)(param_1 + 0x2f4) == param_3 || (*(int *)(param_1 + 0x2f4) == param_3 + -1))
             && (*(long *)(lVar5 + 0x400) != 0)) && (*(long *)(lVar5 + 0x3f0) != 0)))) {
          bVar1 = true;
          _nc_putp_sp(param_1,"save_cursor");
        }
        uVar6 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x18),(long)param_3,(long)param_4
                     );
        _nc_putp_sp(param_1,"change_scroll_region",uVar6);
        if (bVar1) {
          _nc_putp_sp(param_1,"restore_cursor",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x3f0));
        }
        else {
          *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
        }
        iVar4 = FUN_00121d34(param_1,iVar3,param_3,param_4,param_3,param_4,uVar2);
        uVar6 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x18),0,(long)param_5);
        _nc_putp_sp(param_1,"change_scroll_region",uVar6);
        *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
        if (iVar4 != -1) goto LAB_00123104;
      }
      if (*(char *)(param_1 + 0x40b) == '\0') {
        return 0xffffffff;
      }
      iVar4 = FUN_001220bc(param_1,iVar3,param_2 + param_4 + 1,param_3,uVar2);
      if (iVar4 == -1) {
        return 0xffffffff;
      }
    }
LAB_00123104:
    if ((*(char *)(*(long *)(cur_term + 0x10) + 0x1a) != '\0') ||
       ((*(char *)(*(long *)(cur_term + 0x10) + 0xb) != '\0' && (param_3 == 0)))) {
      for (iVar4 = 0; iVar3 != iVar4; iVar4 = iVar4 + 1) {
        FUN_00121380(param_1,param_3 + iVar4,0);
        FUN_001223b0(param_1,0x20,0);
      }
    }
    goto LAB_00122ee8;
  }
  iVar3 = FUN_001219b4(param_1,param_2,param_3);
  if (iVar3 == -1) {
    lVar5 = *(long *)(cur_term + 0x20);
    if (*(long *)(lVar5 + 0x18) != 0) {
      if ((((param_2 == 1) && (*(long *)(lVar5 + 0x408) != 0)) || (*(long *)(lVar5 + 0x368) != 0))
         && ((((*(int *)(param_1 + 0x2f4) == param_4 || (*(int *)(param_1 + 0x2f4) == param_4 + -1))
              && (*(long *)(lVar5 + 0x400) != 0)) && (*(long *)(lVar5 + 0x3f0) != 0)))) {
        bVar1 = true;
        _nc_putp_sp(param_1,"save_cursor");
      }
      uVar6 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x18),(long)param_3,(long)param_4);
      _nc_putp_sp(param_1,"change_scroll_region",uVar6);
      if (bVar1) {
        _nc_putp_sp(param_1,"restore_cursor",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x3f0));
      }
      else {
        *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
      }
      iVar3 = FUN_001219b4(param_1,param_2,param_3,param_4,param_3,param_4,uVar2);
      uVar6 = tparm(*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x18),0,(long)param_5);
      _nc_putp_sp(param_1,"change_scroll_region",uVar6);
      *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
      if (iVar3 != -1) goto LAB_00122e98;
    }
    if ((*(char *)(param_1 + 0x40b) == '\0') ||
       (iVar3 = FUN_001220bc(param_1,param_2,param_3,(param_4 - param_2) + 1,uVar2), iVar3 == -1)) {
      return 0xffffffff;
    }
  }
LAB_00122e98:
  if (*(char *)(*(long *)(cur_term + 0x10) + 0x1a) == '\0') {
    if ((*(char *)(*(long *)(cur_term + 0x10) + 0xc) == '\0') || (param_4 != param_5))
    goto LAB_00122ee8;
LAB_00122ebc:
    if (*(long *)(*(long *)(cur_term + 0x20) + 0x38) != 0) {
      FUN_00121380(param_1,(param_4 - param_2) + 1,0);
      FUN_0012105c(param_1,0x20);
      goto LAB_00122ee8;
    }
  }
  else if (param_4 == param_5) goto LAB_00122ebc;
  iVar3 = param_4;
  do {
    FUN_00121380(param_1,iVar3,0);
    iVar3 = iVar3 + -1;
    FUN_001223b0(param_1,0x20,0);
  } while (param_4 - param_2 != iVar3);
LAB_00122ee8:
  _nc_scroll_window(*(undefined8 *)(param_1 + 0x80),param_2,(int)(short)param_3,(int)(short)param_4,
                    uVar2);
  _nc_scroll_oldhash_sp(param_1,param_2,param_3,param_4);
  return 0;
}

