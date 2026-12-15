// 功能：调用 QQuickListView::spacingChanged 处理状态变化。
// rea decompile_all
// name: FUN_0035cb38
// address: 0x35cb38
// body: available
// range: 0x35cb38-0x35cecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035cb38(QQuickListView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  double *pdVar6;
  int *piVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickListView::spacingChanged(param_1);
      return;
    case 1:
      QQuickListView::orientationChanged(param_1);
      return;
    case 2:
      QQuickListView::currentSectionChanged(param_1);
      return;
    case 3:
      QQuickListView::highlightMoveVelocityChanged(param_1);
      return;
    case 4:
      QQuickListView::highlightResizeVelocityChanged(param_1);
      return;
    case 5:
      QQuickListView::highlightResizeDurationChanged(param_1);
      return;
    case 6:
      QQuickListView::snapModeChanged(param_1);
      return;
    case 7:
      QQuickListView::headerPositioningChanged(param_1);
      return;
    case 8:
      QQuickListView::footerPositioningChanged(param_1);
      return;
    case 9:
      QQuickListView::incrementCurrentIndex(param_1);
      return;
    case 10:
      QQuickListView::decrementCurrentIndex(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickListView::spacingChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickListView::orientationChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_0035cc1c;
    }
    if ((pcVar4 == QQuickListView::currentSectionChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_0035cc1c;
    }
    if (pcVar4 == QQuickListView::highlightMoveVelocityChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_0035cc1c;
      }
    }
    else if ((pcVar4 == QQuickListView::highlightResizeVelocityChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_0035cc1c;
    }
    if (pcVar4 == QQuickListView::highlightResizeDurationChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 5;
        goto LAB_0035cc1c;
      }
LAB_0035ce9c:
      if (pcVar4 == QQuickListView::headerPositioningChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickListView::snapModeChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 6;
          goto LAB_0035cc1c;
        }
        goto LAB_0035ce9c;
      }
      if (pcVar4 == QQuickListView::headerPositioningChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 7;
        goto LAB_0035cc1c;
      }
    }
    if (pcVar4 != QQuickListView::footerPositioningChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 8;
LAB_0035cc1c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 5) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450ff4 == 0) {
      QMetaObject::normalizedType("QQuickViewSection *");
      iVar2 = QMetaType::registerNormalizedType
                        (&local_8,&DAT_002d1c5c,&LAB_002d1c60,8,0x10c,
                         &QQuickViewSection::staticMetaObject);
      FUN_0021778c(&local_8);
      DAT_00450ff4 = iVar2;
    }
    *piVar7 = DAT_00450ff4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar6 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickListView::setHighlightMoveVelocity(param_1,*pdVar6);
      return;
    case 1:
      QQuickListView::setHighlightResizeVelocity(param_1,*pdVar6);
      return;
    case 2:
      QQuickListView::setHighlightResizeDuration(param_1,*(int *)pdVar6);
      return;
    case 3:
      QQuickListView::setSpacing(param_1,*pdVar6);
      return;
    case 4:
      QQuickListView::setOrientation(param_1,*(int *)pdVar6);
      return;
    default:
      return;
    case 7:
      QQuickListView::setSnapMode(param_1,*(int *)pdVar6);
      return;
    case 8:
      QQuickListView::setHeaderPositioning(param_1,*(int *)pdVar6);
      return;
    case 9:
      QQuickListView::setFooterPositioning(param_1,*(int *)pdVar6);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickListView::highlightMoveVelocity(param_1);
    goto LAB_0035cd98;
  case 1:
    uVar5 = QQuickListView::highlightResizeVelocity(param_1);
    goto LAB_0035cd98;
  case 2:
    uVar3 = QQuickListView::highlightResizeDuration(param_1);
    break;
  case 3:
    uVar5 = QQuickListView::spacing(param_1);
LAB_0035cd98:
    *param_4 = uVar5;
    return;
  case 4:
    uVar3 = QQuickListView::orientation(param_1);
    break;
  case 5:
    uVar5 = QQuickListView::sectionCriteria(param_1);
    *param_4 = uVar5;
    return;
  case 6:
    QQuickListView::currentSection();
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    FUN_0021a56c(&local_8);
    return;
  case 7:
    uVar3 = QQuickListView::snapMode(param_1);
    break;
  case 8:
    uVar3 = QQuickListView::headerPositioning(param_1);
    break;
  case 9:
    uVar3 = QQuickListView::footerPositioning(param_1);
    break;
  default:
    goto switchD_0035cb68_default;
  }
  *(undefined4 *)param_4 = uVar3;
switchD_0035cb68_default:
  return;
}

