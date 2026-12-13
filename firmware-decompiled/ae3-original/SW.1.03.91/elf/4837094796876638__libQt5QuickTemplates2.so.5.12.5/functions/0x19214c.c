// 功能：调用 QQuickApplicationWindow::backgroundChanged 处理状态变化。
// rea decompile_all
// name: FUN_0019214c
// address: 0x19214c
// body: available
// range: 0x19214c-0x1925b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019214c(QQuickApplicationWindow *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined8 uVar5;
  QPalette *pQVar6;
  int *piVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickApplicationWindow::backgroundChanged(param_1);
      return;
    case 1:
      QQuickApplicationWindow::activeFocusControlChanged(param_1);
      return;
    case 2:
      QQuickApplicationWindow::headerChanged(param_1);
      return;
    case 3:
      QQuickApplicationWindow::footerChanged(param_1);
      return;
    case 4:
      QQuickApplicationWindow::fontChanged(param_1);
      return;
    case 5:
      QQuickApplicationWindow::localeChanged(param_1);
      return;
    case 6:
      QQuickApplicationWindow::paletteChanged(param_1);
      return;
    case 7:
      QQuickApplicationWindow::menuBarChanged(param_1);
      return;
    case 8:
      FUN_00191050(*(undefined8 *)(param_1 + 0x38));
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar7 = (int *)*param_4;
      if (param_3 != 2) {
        *piVar7 = -1;
        return;
      }
      if (DAT_00227cb8 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        iVar3 = QMetaType::registerNormalizedType
                          (&local_10,&DAT_00194300,&LAB_00194434,0x40,0x103,0);
        FUN_00194620(&local_10);
        DAT_00227cb8 = iVar3;
      }
      *piVar7 = DAT_00227cb8;
      return;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        pQVar6 = (QPalette *)*param_4;
        switch(param_3) {
        case 0:
          QQuickApplicationWindow::setBackground(param_1,*(QQuickItem **)pQVar6);
          return;
        default:
          return;
        case 4:
          QQuickApplicationWindow::setHeader(param_1,*(QQuickItem **)pQVar6);
          return;
        case 5:
          QQuickApplicationWindow::setFooter(param_1,*(QQuickItem **)pQVar6);
          return;
        case 7:
          QQuickApplicationWindow::setFont(param_1,(QFont *)pQVar6);
          return;
        case 8:
          QQuickApplicationWindow::setLocale(param_1,(QLocale *)pQVar6);
          return;
        case 9:
          QQuickApplicationWindow::setPalette(param_1,pQVar6);
          return;
        case 10:
          QQuickApplicationWindow::setMenuBar(param_1,*(QQuickItem **)pQVar6);
          return;
        }
      }
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 8) {
        QQuickApplicationWindow::resetLocale(param_1);
        return;
      }
      if (param_3 == 9) {
        QQuickApplicationWindow::resetPalette(param_1);
        return;
      }
      if (param_3 == 7) {
        QQuickApplicationWindow::resetFont(param_1);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar5 = QQuickApplicationWindow::background(param_1);
      break;
    case 1:
      uVar5 = QQuickApplicationWindow::contentItem(param_1);
      break;
    case 2:
      FUN_001915c4(&local_50,*(undefined8 *)(param_1 + 0x38));
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      param_4[6] = local_20;
      param_4[7] = uStack_18;
      return;
    case 3:
      uVar5 = QQuickApplicationWindow::activeFocusControl(param_1);
      break;
    case 4:
      uVar5 = QQuickApplicationWindow::header(param_1);
      break;
    case 5:
      uVar5 = QQuickApplicationWindow::footer(param_1);
      break;
    case 6:
      uVar5 = QQuickApplicationWindow::overlay(param_1);
      break;
    case 7:
      QQuickApplicationWindow::font();
      uVar5 = *param_4;
      *param_4 = local_10;
      uVar2 = *(undefined4 *)(param_4 + 1);
      *(undefined4 *)(param_4 + 1) = local_8;
      local_10 = uVar5;
      local_8 = uVar2;
      QFont::~QFont((QFont *)&local_10);
      return;
    case 8:
      QQuickApplicationWindow::locale();
      uVar5 = *param_4;
      *param_4 = local_10;
      local_10 = uVar5;
      QLocale::~QLocale((QLocale *)&local_10);
      return;
    case 9:
      QQuickApplicationWindow::palette();
      *(undefined4 *)(param_4 + 1) = local_8;
      uVar5 = *param_4;
      *param_4 = local_10;
      local_10 = uVar5;
      QPalette::~QPalette((QPalette *)&local_10);
      return;
    case 10:
      uVar5 = QQuickApplicationWindow::menuBar(param_1);
      break;
    default:
      goto switchD_00192180_default;
    }
    *param_4 = uVar5;
switchD_00192180_default:
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar4 = (code *)*puVar1;
  if ((pcVar4 == QQuickApplicationWindow::backgroundChanged) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar4 == QQuickApplicationWindow::activeFocusControlChanged) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_00192248;
  }
  if ((pcVar4 == QQuickApplicationWindow::headerChanged) && (puVar1[1] == 0)) {
    uVar2 = 2;
    goto LAB_00192248;
  }
  if ((pcVar4 == QQuickApplicationWindow::footerChanged) && (puVar1[1] == 0)) {
    uVar2 = 3;
    goto LAB_00192248;
  }
  if (pcVar4 == QQuickApplicationWindow::fontChanged) {
    if (puVar1[1] == 0) {
      uVar2 = 4;
      goto LAB_00192248;
    }
LAB_00192588:
    if (pcVar4 == QQuickApplicationWindow::paletteChanged) {
      return;
    }
  }
  else {
    if (pcVar4 == QQuickApplicationWindow::localeChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 5;
        goto LAB_00192248;
      }
      goto LAB_00192588;
    }
    if (pcVar4 == QQuickApplicationWindow::paletteChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
      goto LAB_00192248;
    }
  }
  if (pcVar4 != QQuickApplicationWindow::menuBarChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar2 = 7;
LAB_00192248:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

