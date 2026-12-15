// 功能：调用 QQuickPage::titleChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e069c
// address: 0x1e069c
// body: available
// range: 0x1e069c-0x1e094b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e069c(QQuickPane *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  QArrayData *pQVar5;
  QString *pQVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPage::titleChanged((QQuickPage *)param_1);
      return;
    case 1:
      QQuickPage::headerChanged((QQuickPage *)param_1);
      return;
    case 2:
      QQuickPage::footerChanged((QQuickPage *)param_1);
      return;
    case 3:
      QQuickPage::implicitHeaderWidthChanged((QQuickPage *)param_1);
      return;
    case 4:
      QQuickPage::implicitHeaderHeightChanged((QQuickPage *)param_1);
      return;
    case 5:
      QQuickPage::implicitFooterWidthChanged((QQuickPage *)param_1);
      return;
    case 6:
      QQuickPage::implicitFooterHeightChanged((QQuickPage *)param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickPage::titleChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickPage::headerChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001e0758;
    }
    if ((pcVar4 == QQuickPage::footerChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001e0758;
    }
    if (pcVar4 == QQuickPage::implicitHeaderWidthChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_001e0758;
      }
LAB_001e091c:
      if (pcVar4 == QQuickPage::implicitFooterWidthChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickPage::implicitHeaderHeightChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_001e0758;
        }
        goto LAB_001e091c;
      }
      if (pcVar4 == QQuickPage::implicitFooterWidthChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
        goto LAB_001e0758;
      }
    }
    if (pcVar4 != QQuickPage::implicitFooterHeightChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 6;
LAB_001e0758:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    puVar7 = (undefined4 *)*param_4;
    if (param_3 - 1U < 2) {
      uVar3 = FUN_0019d774();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar7 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar6 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      QQuickPage::setTitle((QQuickPage *)param_1,pQVar6);
      return;
    case 1:
      QQuickPage::setHeader((QQuickPage *)param_1,*(QQuickItem **)pQVar6);
      return;
    case 2:
      QQuickPage::setFooter((QQuickPage *)param_1,*(QQuickItem **)pQVar6);
      return;
    case 3:
      QQuickPane::setContentWidth(param_1,*(double *)pQVar6);
      return;
    case 4:
      QQuickPane::setContentHeight(param_1,*(double *)pQVar6);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickPage::title();
    pQVar5 = (QArrayData *)*param_4;
    *param_4 = local_8;
    cVar2 = FUN_0018cb6c();
    if (cVar2 == '\0') {
      QArrayData::deallocate(pQVar5,2,8);
      return;
    }
    return;
  case 1:
    uVar8 = QQuickPage::header((QQuickPage *)param_1);
    goto LAB_001e0874;
  case 2:
    uVar8 = QQuickPage::footer((QQuickPage *)param_1);
LAB_001e0874:
    *param_4 = uVar8;
    return;
  case 3:
    uVar8 = QQuickPane::contentWidth(param_1);
    break;
  case 4:
    uVar8 = QQuickPane::contentHeight(param_1);
    break;
  case 5:
    uVar8 = QQuickPage::implicitHeaderWidth((QQuickPage *)param_1);
    break;
  case 6:
    uVar8 = QQuickPage::implicitHeaderHeight((QQuickPage *)param_1);
    break;
  case 7:
    uVar8 = QQuickPage::implicitFooterWidth((QQuickPage *)param_1);
    break;
  case 8:
    uVar8 = QQuickPage::implicitFooterHeight((QQuickPage *)param_1);
    break;
  default:
    goto switchD_001e06c8_default;
  }
  *param_4 = uVar8;
switchD_001e06c8_default:
  return;
}

