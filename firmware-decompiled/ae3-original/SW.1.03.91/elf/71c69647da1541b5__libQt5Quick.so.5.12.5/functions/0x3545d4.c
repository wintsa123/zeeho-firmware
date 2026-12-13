// 功能：调用 QQuickItemView::currentIndexChanged 处理状态变化。
// rea decompile_all
// name: FUN_003545d4
// address: 0x3545d4
// body: available
// range: 0x3545d4-0x354807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x354634 to 0x207360 QQuickItemView::currentIndexChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003545d4(long *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  QQuickItem *this;
  long lVar5;
  long lVar6;
  QQuickItem *this_00;
  
  this_00 = (QQuickItem *)param_1[1];
  FUN_00353e48();
  cVar1 = QQuickItem::isComponentComplete(this_00);
  if (((cVar1 != '\0') && (cVar1 = FUN_00351900(param_1), cVar1 != '\0')) && (-1 < param_2)) {
    plVar3 = (long *)FUN_002375c8(param_1 + 0xaa);
    iVar2 = (**(code **)(*plVar3 + 0x60))();
    if (param_2 < iVar2) {
      lVar5 = param_1[0xb4];
      iVar2 = *(int *)((long)param_1 + 0x59c);
      if ((lVar5 != 0) && (param_2 == iVar2)) goto LAB_00354784;
      *(int *)((long)param_1 + 0x59c) = param_2;
      lVar4 = FUN_00352928(param_1,param_2,1);
      param_1[0xb4] = lVar4;
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x50) != 0)) {
        if (lVar4 != 0) {
          lVar6 = FUN_002375c8(lVar5 + 0x18);
          lVar4 = FUN_002375c8(lVar4 + 0x18);
          if (lVar6 == lVar4) goto LAB_003546ac;
        }
        FUN_00357070(*(undefined8 *)(lVar5 + 0x50),0);
      }
LAB_003546ac:
      if (param_1[0xb4] != 0) {
        this = (QQuickItem *)FUN_002375c8(param_1[0xb4] + 0x18);
        QQuickItem::setFocus(this,true);
        if (*(long *)(param_1[0xb4] + 0x50) != 0) {
          FUN_00357070(*(long *)(param_1[0xb4] + 0x50),1);
        }
        (**(code **)(*param_1 + 0x1d8))(param_1);
      }
      (**(code **)(*param_1 + 0x140))(param_1);
      if (*(int *)((long)param_1 + 0x59c) != iVar2) {
        QQuickItemView::currentIndexChanged((QQuickItemView *)this_00);
      }
      lVar4 = param_1[0xb4];
      if (lVar5 != lVar4) {
        if ((lVar5 != 0) && (lVar4 != 0)) {
          lVar6 = FUN_002375c8(lVar5 + 0x18);
          lVar4 = FUN_002375c8(lVar4 + 0x18);
          if (lVar6 == lVar4) goto LAB_00354724;
        }
        QQuickItemView::currentItemChanged((QQuickItemView *)this_00);
      }
LAB_00354724:
                    /* WARNING: Could not recover jumptable at 0x00354744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0xb0))(param_1,lVar5);
      return;
    }
  }
  if (param_1[0xb4] == 0) {
    if (*(int *)((long)param_1 + 0x59c) == param_2) {
      return;
    }
    *(int *)((long)param_1 + 0x59c) = param_2;
    QQuickItemView::currentIndexChanged((QQuickItemView *)this_00);
    return;
  }
  lVar5 = *(long *)(param_1[0xb4] + 0x50);
  if (lVar5 != 0) {
    FUN_00357070(lVar5,0);
  }
  (**(code **)(*param_1 + 0xb0))(param_1,param_1[0xb4]);
  *(int *)((long)param_1 + 0x59c) = param_2;
  param_1[0xb4] = 0;
  QQuickItemView::currentIndexChanged((QQuickItemView *)this_00);
  QQuickItemView::currentItemChanged((QQuickItemView *)this_00);
LAB_00354784:
                    /* WARNING: Could not recover jumptable at 0x003547a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x140))(param_1);
  return;
}

