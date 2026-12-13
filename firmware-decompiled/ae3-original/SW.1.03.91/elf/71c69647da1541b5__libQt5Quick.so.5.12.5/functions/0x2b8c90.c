// 功能：调用 QQuickKeyNavigationAttached::leftChanged 处理状态变化。
// rea decompile_all
// name: FUN_002b8c90
// address: 0x2b8c90
// body: available
// range: 0x2b8c90-0x2b8f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8cb4 to 0x208110 QQuickKeyNavigationAttached::leftChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8cb8 to 0x20f4e0 QQuickKeyNavigationAttached::rightChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8cbc to 0x2116c0 QQuickKeyNavigationAttached::upChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8cc0 to 0x208500 QQuickKeyNavigationAttached::downChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8cc4 to 0x207fd0 QQuickKeyNavigationAttached::tabChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8cc8 to 0x208a10 QQuickKeyNavigationAttached::backtabChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8ccc to 0x207620 QQuickKeyNavigationAttached::priorityChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8ea0 to 0x209240 QQuickKeyNavigationAttached::setLeft (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8eb0 to 0x20d0c0 QQuickKeyNavigationAttached::setRight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8ec0 to 0x20acc0 QQuickKeyNavigationAttached::setUp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8ed0 to 0x20d4e0 QQuickKeyNavigationAttached::setDown (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidr
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002b8c90(QQuickKeyNavigationAttached *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickKeyNavigationAttached::leftChanged(param_1);
      return;
    case 1:
      QQuickKeyNavigationAttached::rightChanged(param_1);
      return;
    case 2:
      QQuickKeyNavigationAttached::upChanged(param_1);
      return;
    case 3:
      QQuickKeyNavigationAttached::downChanged(param_1);
      return;
    case 4:
      QQuickKeyNavigationAttached::tabChanged(param_1);
      return;
    case 5:
      QQuickKeyNavigationAttached::backtabChanged(param_1);
      return;
    case 6:
      QQuickKeyNavigationAttached::priorityChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickKeyNavigationAttached::leftChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickKeyNavigationAttached::rightChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
      goto LAB_002b8d1c;
    }
    if ((pcVar3 == QQuickKeyNavigationAttached::upChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
      goto LAB_002b8d1c;
    }
    if (pcVar3 == QQuickKeyNavigationAttached::downChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 3;
        goto LAB_002b8d1c;
      }
LAB_002b8f04:
      if (pcVar3 == QQuickKeyNavigationAttached::backtabChanged) {
        return;
      }
    }
    else {
      if (pcVar3 == QQuickKeyNavigationAttached::tabChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 4;
          goto LAB_002b8d1c;
        }
        goto LAB_002b8f04;
      }
      if (pcVar3 == QQuickKeyNavigationAttached::backtabChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 5;
        goto LAB_002b8d1c;
      }
    }
    if ((pcVar3 != QQuickKeyNavigationAttached::priorityChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar2 = 6;
LAB_002b8d1c:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 < 6) {
      uVar2 = FUN_002bec30();
    }
    else {
      uVar2 = 0xffffffff;
    }
LAB_002b8de8:
    *(undefined4 *)param_4 = uVar2;
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        QQuickKeyNavigationAttached::setLeft(param_1,(QQuickItem *)*param_4);
        return;
      case 1:
        QQuickKeyNavigationAttached::setRight(param_1,(QQuickItem *)*param_4);
        return;
      case 2:
        QQuickKeyNavigationAttached::setUp(param_1,(QQuickItem *)*param_4);
        return;
      case 3:
        QQuickKeyNavigationAttached::setDown(param_1,(QQuickItem *)*param_4);
        return;
      case 4:
        QQuickKeyNavigationAttached::setTab(param_1,(QQuickItem *)*param_4);
        return;
      case 5:
        QQuickKeyNavigationAttached::setBacktab(param_1,(QQuickItem *)*param_4);
        return;
      case 6:
        QQuickKeyNavigationAttached::setPriority(param_1,*(undefined4 *)param_4);
        return;
      default:
        return;
      }
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar4 = QQuickKeyNavigationAttached::left(param_1);
      break;
    case 1:
      uVar4 = QQuickKeyNavigationAttached::right(param_1);
      break;
    case 2:
      uVar4 = QQuickKeyNavigationAttached::up(param_1);
      break;
    case 3:
      uVar4 = QQuickKeyNavigationAttached::down(param_1);
      break;
    case 4:
      uVar4 = QQuickKeyNavigationAttached::tab(param_1);
      break;
    case 5:
      uVar4 = QQuickKeyNavigationAttached::backtab(param_1);
      break;
    case 6:
      uVar2 = QQuickKeyNavigationAttached::priority(param_1);
      goto LAB_002b8de8;
    default:
      goto switchD_002b8e20_default;
    }
    *param_4 = uVar4;
  }
switchD_002b8e20_default:
  return;
}

