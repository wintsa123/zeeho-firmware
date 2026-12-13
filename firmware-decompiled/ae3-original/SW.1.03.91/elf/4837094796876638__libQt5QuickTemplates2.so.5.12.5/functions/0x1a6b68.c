// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_001a6b68
// address: 0x1a6b68
// body: available
// range: 0x1a6b68-0x1a6e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001a6e40 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001a6b68(QQuickAbstractButton **param_1,QQuickAbstractButton **param_2,
                 QQuickAbstractButton **param_3,long param_4,long param_5,
                 QQuickAbstractButton **param_6,long param_7,undefined8 param_8)

{
  char cVar1;
  QQuickAbstractButton **ppQVar2;
  QQuickAbstractButton *pQVar3;
  QQuickAbstractButton **ppQVar4;
  QQuickAbstractButton **ppQVar5;
  long lVar6;
  QQuickAbstractButton **local_20;
  undefined8 local_10;
  undefined8 local_8;
  
  while( true ) {
    lVar6 = param_7;
    if (param_5 < param_7) {
      lVar6 = param_5;
    }
    if (param_4 <= lVar6) {
      ppQVar2 = std::__copy_move<true,true,std::random_access_iterator_tag>::
                __copy_m<QQuickAbstractButton*>(param_1,param_2,param_6);
      local_10 = param_8;
      while (ppQVar2 != param_6 && param_3 != param_2) {
        cVar1 = FUN_001a58b8(&local_10,*param_2,*param_6);
        if (cVar1 == '\0') {
          ppQVar4 = param_6 + 1;
          pQVar3 = *param_6;
        }
        else {
          pQVar3 = *param_2;
          ppQVar4 = param_6;
          param_2 = param_2 + 1;
        }
        *param_1 = pQVar3;
        param_1 = param_1 + 1;
        param_6 = ppQVar4;
      }
      if (ppQVar2 == param_6) {
        return;
      }
      std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<QQuickAbstractButton*>
                (param_6,ppQVar2,param_1);
      return;
    }
    if (param_5 <= param_7) break;
    if (param_5 < param_4) {
      local_20 = (QQuickAbstractButton **)(param_4 / 2);
      ppQVar2 = param_1 + (long)local_20;
      ppQVar4 = (QQuickAbstractButton **)FUN_001a594c(param_2,param_3,ppQVar2,param_8);
      lVar6 = (long)ppQVar4 - (long)param_2 >> 3;
      ppQVar5 = ppQVar4;
    }
    else {
      lVar6 = param_5 / 2;
      ppQVar4 = param_2 + lVar6;
      ppQVar2 = (QQuickAbstractButton **)FUN_001a59d0(param_1,param_2,ppQVar4,param_8);
      local_20 = (QQuickAbstractButton **)((long)ppQVar2 - (long)param_1 >> 3);
      ppQVar5 = local_20;
    }
    param_4 = param_4 - (long)local_20;
    if (lVar6 < param_4 && lVar6 <= param_7) {
      if (lVar6 == 0) {
        ppQVar5 = ppQVar2;
      }
      else {
        ppQVar5 = std::__copy_move<true,true,std::random_access_iterator_tag>::
                  __copy_m<QQuickAbstractButton*>(param_2,ppQVar4,param_6);
        std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
        __copy_move_b<QQuickAbstractButton*>(ppQVar2,param_2,ppQVar4);
        ppQVar5 = std::__copy_move<true,true,std::random_access_iterator_tag>::
                  __copy_m<QQuickAbstractButton*>(param_6,ppQVar5,ppQVar2);
LAB_001a6d78:
      }
    }
    else if (param_7 < param_4) {
      std::_V2::__rotate<QQuickAbstractButton**>(ppQVar5,param_2,ppQVar4,0);
      ppQVar5 = (QQuickAbstractButton **)((long)ppQVar2 + ((long)ppQVar4 - (long)param_2));
    }
    else {
      if (param_4 != 0) {
        ppQVar5 = std::__copy_move<true,true,std::random_access_iterator_tag>::
                  __copy_m<QQuickAbstractButton*>(ppQVar2,param_2,param_6);
        std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<QQuickAbstractButton*>
                  (param_2,ppQVar4,ppQVar2);
        ppQVar5 = std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
                  __copy_move_b<QQuickAbstractButton*>(param_6,ppQVar5,ppQVar4);
        goto LAB_001a6d78;
      }
      ppQVar5 = ppQVar4;
    }
    FUN_001a6b68(param_1,ppQVar2,ppQVar5,local_20,lVar6,param_6,param_7,param_8);
    param_5 = param_5 - lVar6;
    param_1 = ppQVar5;
    param_2 = ppQVar4;
  }
  ppQVar2 = std::__copy_move<true,true,std::random_access_iterator_tag>::
            __copy_m<QQuickAbstractButton*>(param_2,param_3,param_6);
  local_8 = param_8;
  if (param_1 == param_2) {
LAB_001a6c74:
    std::__copy_move_backward<true,true,std::random_access_iterator_tag>::
    __copy_move_b<QQuickAbstractButton*>(param_6,ppQVar2,param_3);
  }
  else if (param_6 != ppQVar2) {
    param_2 = param_2 + -1;
    ppQVar2 = ppQVar2 + -1;
    while( true ) {
      while( true ) {
        param_3 = param_3 + -1;
        cVar1 = FUN_001a58b8(&local_8,*ppQVar2,*param_2);
        if (cVar1 == '\0') break;
        *param_3 = *param_2;
        if (param_1 == param_2) {
          ppQVar2 = ppQVar2 + 1;
          goto LAB_001a6c74;
        }
        param_2 = param_2 + -1;
      }
      *param_3 = *ppQVar2;
      if (param_6 == ppQVar2) break;
      ppQVar2 = ppQVar2 + -1;
    }
  }
  return;
}

