// 功能：调用 QQuickApplicationWindowAttached::windowChanged 处理状态变化。
// rea decompile_all
// name: FUN_001927a4
// address: 0x1927a4
// body: available
// range: 0x1927a4-0x192a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001927a4(QQuickApplicationWindowAttached *param_1,int param_2,int param_3,
                 undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickApplicationWindowAttached::windowChanged(param_1);
      return;
    case 1:
      QQuickApplicationWindowAttached::contentItemChanged(param_1);
      return;
    case 2:
      QQuickApplicationWindowAttached::activeFocusControlChanged(param_1);
      return;
    case 3:
      QQuickApplicationWindowAttached::headerChanged(param_1);
      return;
    case 4:
      QQuickApplicationWindowAttached::footerChanged(param_1);
      return;
    case 5:
      QQuickApplicationWindowAttached::overlayChanged(param_1);
      return;
    case 6:
      QQuickApplicationWindowAttached::menuBarChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        return;
      }
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        uVar5 = QQuickApplicationWindowAttached::window(param_1);
        break;
      case 1:
        uVar5 = QQuickApplicationWindowAttached::contentItem(param_1);
        break;
      case 2:
        uVar5 = QQuickApplicationWindowAttached::activeFocusControl(param_1);
        break;
      case 3:
        uVar5 = QQuickApplicationWindowAttached::header(param_1);
        break;
      case 4:
        uVar5 = QQuickApplicationWindowAttached::footer(param_1);
        break;
      case 5:
        uVar5 = QQuickApplicationWindowAttached::overlay(param_1);
        break;
      case 6:
        uVar5 = QQuickApplicationWindowAttached::menuBar(param_1);
        break;
      default:
        return;
      }
      *param_4 = uVar5;
      return;
    }
    piVar6 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar6 = -1;
      return;
    }
    if (DAT_00227cb0 == 0) {
      QMetaObject::normalizedType("QQuickApplicationWindow *");
      iVar3 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_0019431c,&LAB_00194320,8,0x10c,
                         &QQuickApplicationWindow::staticMetaObject);
      FUN_00194620(auStack_8);
      DAT_00227cb0 = iVar3;
    }
    *piVar6 = DAT_00227cb0;
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar4 = (code *)*puVar1;
  if ((pcVar4 == QQuickApplicationWindowAttached::windowChanged) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar4 == QQuickApplicationWindowAttached::contentItemChanged) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_00192868;
  }
  if ((pcVar4 == QQuickApplicationWindowAttached::activeFocusControlChanged) && (puVar1[1] == 0)) {
    uVar2 = 2;
    goto LAB_00192868;
  }
  if (pcVar4 == QQuickApplicationWindowAttached::headerChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 3;
      goto LAB_00192868;
    }
LAB_001929d8:
    if (pcVar4 == QQuickApplicationWindowAttached::overlayChanged) {
      return;
    }
  }
  else {
    if (pcVar4 == QQuickApplicationWindowAttached::footerChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 4;
        goto LAB_00192868;
      }
      goto LAB_001929d8;
    }
    if (pcVar4 == QQuickApplicationWindowAttached::overlayChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
      goto LAB_00192868;
    }
  }
  if (pcVar4 != QQuickApplicationWindowAttached::menuBarChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar2 = 6;
LAB_00192868:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

