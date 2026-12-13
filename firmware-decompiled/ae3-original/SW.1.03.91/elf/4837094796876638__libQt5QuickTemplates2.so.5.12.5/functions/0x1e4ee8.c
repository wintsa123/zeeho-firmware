// 功能：调用 QQuickStackViewAttached::indexChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e4ee8
// address: 0x1e4ee8
// body: available
// range: 0x1e4ee8-0x1e51ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e4ee8(QQuickStackViewAttached *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickStackViewAttached::indexChanged(param_1);
      return;
    case 1:
      QQuickStackViewAttached::viewChanged(param_1);
      return;
    case 2:
      QQuickStackViewAttached::statusChanged(param_1);
      return;
    case 3:
      QQuickStackViewAttached::activated(param_1);
      return;
    case 4:
      QQuickStackViewAttached::activating(param_1);
      return;
    case 5:
      QQuickStackViewAttached::deactivated(param_1);
      return;
    case 6:
      QQuickStackViewAttached::deactivating(param_1);
      return;
    case 7:
      QQuickStackViewAttached::removed(param_1);
      return;
    case 8:
      QQuickStackViewAttached::visibleChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickStackViewAttached::indexChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QQuickStackViewAttached::viewChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_001e4fe4;
    }
    if ((pcVar5 == QQuickStackViewAttached::statusChanged) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_001e4fe4;
    }
    if (pcVar5 == QQuickStackViewAttached::activated) {
      if (puVar1[1] == 0) {
        uVar4 = 3;
        goto LAB_001e4fe4;
      }
    }
    else if ((pcVar5 == QQuickStackViewAttached::activating) && (puVar1[1] == 0)) {
      uVar4 = 4;
      goto LAB_001e4fe4;
    }
    if (pcVar5 == QQuickStackViewAttached::deactivated) {
      if (puVar1[1] == 0) {
        uVar4 = 5;
        goto LAB_001e4fe4;
      }
LAB_001e51d0:
      if (pcVar5 == QQuickStackViewAttached::removed) {
        return;
      }
    }
    else {
      if (pcVar5 == QQuickStackViewAttached::deactivating) {
        if (puVar1[1] == 0) {
          uVar4 = 6;
          goto LAB_001e4fe4;
        }
        goto LAB_001e51d0;
      }
      if (pcVar5 == QQuickStackViewAttached::removed) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 7;
        goto LAB_001e4fe4;
      }
    }
    if (pcVar5 != QQuickStackViewAttached::visibleChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar4 = 8;
LAB_001e4fe4:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 1) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00227e30 == 0) {
      QMetaObject::normalizedType("QQuickStackView *");
      iVar3 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_001e58f8,&LAB_001e58fc,8,0x10c,
                         &QQuickStackView::staticMetaObject);
      FUN_00194620(auStack_8);
      DAT_00227e30 = iVar3;
    }
    *piVar7 = DAT_00227e30;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (param_3 == 3) {
        QQuickStackViewAttached::setVisible(SUB81(param_1,0));
        return;
      }
      return;
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 3) {
      QQuickStackViewAttached::resetVisible(param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QQuickStackViewAttached::index(param_1);
    goto LAB_001e5164;
  case 1:
    uVar6 = QQuickStackViewAttached::view(param_1);
    *param_4 = uVar6;
    break;
  case 2:
    uVar4 = QQuickStackViewAttached::status(param_1);
LAB_001e5164:
    *(undefined4 *)param_4 = uVar4;
    break;
  case 3:
    uVar2 = QQuickStackViewAttached::isVisible();
    *(undefined1 *)param_4 = uVar2;
  }
  return;
}

