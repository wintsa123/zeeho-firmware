// 功能：调用 QQuickTableView::rowsChanged 处理状态变化。
// rea decompile_all
// name: FUN_003640b4
// address: 0x3640b4
// body: available
// range: 0x3640b4-0x36457f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003640b4(QQuickTableView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  QVariant *pQVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickTableView::rowsChanged(param_1);
      return;
    case 1:
      QQuickTableView::columnsChanged(param_1);
      return;
    case 2:
      QQuickTableView::rowSpacingChanged(param_1);
      return;
    case 3:
      QQuickTableView::columnSpacingChanged(param_1);
      return;
    case 4:
      QQuickTableView::rowHeightProviderChanged(param_1);
      return;
    case 5:
      QQuickTableView::columnWidthProviderChanged(param_1);
      return;
    case 6:
      QQuickTableView::modelChanged(param_1);
      return;
    case 7:
      QQuickTableView::delegateChanged(param_1);
      return;
    case 8:
      QQuickTableView::reuseItemsChanged(param_1);
      return;
    case 9:
      FUN_00363bc0(*(undefined8 *)(param_1 + 8));
      return;
    case 10:
      QQuickTableView::forceLayout(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQuickTableView::rowsChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQuickTableView::columnsChanged) && (puVar1[1] == 0)) {
      uVar5 = 1;
      goto LAB_003641c8;
    }
    if ((pcVar6 == QQuickTableView::rowSpacingChanged) && (puVar1[1] == 0)) {
      uVar5 = 2;
      goto LAB_003641c8;
    }
    if (pcVar6 == QQuickTableView::columnSpacingChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 3;
        goto LAB_003641c8;
      }
    }
    else if ((pcVar6 == QQuickTableView::rowHeightProviderChanged) && (puVar1[1] == 0)) {
      uVar5 = 4;
      goto LAB_003641c8;
    }
    if (pcVar6 == QQuickTableView::columnWidthProviderChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 5;
        goto LAB_003641c8;
      }
LAB_00364550:
      if (pcVar6 == QQuickTableView::delegateChanged) {
        return;
      }
    }
    else {
      if (pcVar6 == QQuickTableView::modelChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 6;
          goto LAB_003641c8;
        }
        goto LAB_00364550;
      }
      if (pcVar6 == QQuickTableView::delegateChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar5 = 7;
        goto LAB_003641c8;
      }
    }
    if (pcVar6 != QQuickTableView::reuseItemsChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar5 = 8;
LAB_003641c8:
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 == 0xb) {
    piVar8 = (int *)*param_4;
    if (3 < param_3) {
      if (param_3 < 6) {
        iVar4 = FUN_002beb0c();
        goto LAB_003642b8;
      }
      if (param_3 == 7) {
        if (DAT_00450c80 == 0) {
          QMetaObject::normalizedType("QQmlComponent *");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_10,FUN_002bdf24,FUN_002bdf28,8,0x10c,
                             &QQmlComponent::staticMetaObject);
          FUN_0021778c(&local_10);
          DAT_00450c80 = iVar4;
        }
        *piVar8 = DAT_00450c80;
        return;
      }
    }
    iVar4 = -1;
LAB_003642b8:
    *piVar8 = iVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar7 = (QVariant *)*param_4;
    switch(param_3) {
    case 2:
      QQuickTableView::setRowSpacing(param_1,*(double *)pQVar7);
      return;
    case 3:
      QQuickTableView::setColumnSpacing(param_1,*(double *)pQVar7);
      return;
    case 4:
      QJSValue::QJSValue((QJSValue *)&local_10,(QJSValue *)pQVar7);
      QQuickTableView::setRowHeightProvider(param_1,(QJSValue *)&local_10);
      break;
    case 5:
      QJSValue::QJSValue((QJSValue *)&local_10,(QJSValue *)pQVar7);
      QQuickTableView::setColumnWidthProvider(param_1,(QJSValue *)&local_10);
      break;
    case 6:
      QQuickTableView::setModel(param_1,pQVar7);
      return;
    case 7:
      QQuickTableView::setDelegate(param_1,*(QQmlComponent **)pQVar7);
      return;
    case 8:
      QQuickTableView::setReuseItems(param_1,(bool)*pQVar7);
      return;
    case 9:
      QQuickTableView::setContentWidth(param_1,*(double *)pQVar7);
      return;
    case 10:
      QQuickTableView::setContentHeight(param_1,*(double *)pQVar7);
      return;
    default:
      return;
    }
    goto LAB_003643b4;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickTableView::rows(param_1);
    goto LAB_00364360;
  case 1:
    uVar5 = QQuickTableView::columns(param_1);
LAB_00364360:
    *(undefined4 *)param_4 = uVar5;
    break;
  case 2:
    uVar9 = QQuickTableView::rowSpacing(param_1);
    goto LAB_0036437c;
  case 3:
    uVar9 = QQuickTableView::columnSpacing(param_1);
    goto LAB_0036437c;
  case 4:
    QQuickTableView::rowHeightProvider();
    goto LAB_003643a0;
  case 5:
    QQuickTableView::columnWidthProvider();
LAB_003643a0:
    uVar9 = *param_4;
    *param_4 = local_10;
    local_10 = uVar9;
LAB_003643b4:
    QJSValue::~QJSValue((QJSValue *)&local_10);
    break;
  case 6:
    QQuickTableView::model();
    local_10 = *param_4;
    uVar2 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 7:
    uVar9 = QQuickTableView::delegate(param_1);
    *param_4 = uVar9;
    break;
  case 8:
    uVar3 = QQuickTableView::reuseItems(param_1);
    *(undefined1 *)param_4 = uVar3;
    break;
  case 9:
    uVar9 = QQuickFlickable::contentWidth((QQuickFlickable *)param_1);
    goto LAB_0036437c;
  case 10:
    uVar9 = QQuickFlickable::contentHeight((QQuickFlickable *)param_1);
LAB_0036437c:
    *param_4 = uVar9;
  }
  return;
}

