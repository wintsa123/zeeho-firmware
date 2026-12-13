// 功能：调用 QGuiApplication::fontDatabaseChanged 处理状态变化。
// rea decompile_all
// name: FUN_002071fc
// address: 0x2071fc
// body: available
// range: 0x2071fc-0x2075ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002071fc(QGuiApplication *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  QGuiApplication *this;
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QString *pQVar5;
  code *pcVar6;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QGuiApplication::fontDatabaseChanged(param_1);
      return;
    case 1:
      QGuiApplication::screenAdded(param_1,*(QScreen **)param_4[1]);
      return;
    case 2:
      QGuiApplication::screenRemoved(param_1,*(QScreen **)param_4[1]);
      return;
    case 3:
      QGuiApplication::primaryScreenChanged(param_1,*(QScreen **)param_4[1]);
      return;
    case 4:
      QGuiApplication::lastWindowClosed(param_1);
      return;
    case 5:
      QGuiApplication::focusObjectChanged(param_1,*(QObject **)param_4[1]);
      return;
    case 6:
      QGuiApplication::focusWindowChanged(param_1,*(QWindow **)param_4[1]);
      return;
    case 7:
      QGuiApplication::applicationStateChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      QGuiApplication::layoutDirectionChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 9:
      QGuiApplication::commitDataRequest(param_1,(QSessionManager *)param_4[1]);
      return;
    case 10:
      QGuiApplication::saveStateRequest(param_1,(QSessionManager *)param_4[1]);
      return;
    case 0xb:
      QGuiApplication::paletteChanged(param_1,(QPalette *)param_4[1]);
      return;
    case 0xc:
      QGuiApplication::applicationDisplayNameChanged(param_1);
      return;
    case 0xd:
      QGuiApplication::fontChanged(param_1,(QFont *)param_4[1]);
      return;
    case 0xe:
      QGuiApplicationPrivate::_q_updateFocusObject
                (*(QGuiApplicationPrivate **)(param_1 + 8),*(QObject **)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QGuiApplication::fontDatabaseChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar6 == QGuiApplication::screenAdded) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_0020734c;
      }
LAB_00207374:
      if ((pcVar6 == QGuiApplication::primaryScreenChanged) && (puVar1[1] == 0)) {
        uVar3 = 3;
        goto LAB_0020734c;
      }
    }
    else {
      if (pcVar6 != QGuiApplication::screenRemoved) goto LAB_00207374;
      if (puVar1[1] == 0) {
        uVar3 = 2;
        goto LAB_0020734c;
      }
    }
    if ((pcVar6 == QGuiApplication::lastWindowClosed) && (puVar1[1] == 0)) {
      uVar3 = 4;
    }
    else if ((pcVar6 == QGuiApplication::focusObjectChanged) && (puVar1[1] == 0)) {
      uVar3 = 5;
    }
    else if ((pcVar6 == QGuiApplication::focusWindowChanged) && (puVar1[1] == 0)) {
      uVar3 = 6;
    }
    else if ((pcVar6 == QGuiApplication::applicationStateChanged) && (puVar1[1] == 0)) {
      uVar3 = 7;
    }
    else if ((pcVar6 == QGuiApplication::layoutDirectionChanged) && (puVar1[1] == 0)) {
      uVar3 = 8;
    }
    else {
      if (pcVar6 == QGuiApplication::commitDataRequest) {
        if (puVar1[1] == 0) {
          uVar3 = 9;
          goto LAB_0020734c;
        }
      }
      else if ((pcVar6 == QGuiApplication::saveStateRequest) && (puVar1[1] == 0)) {
        uVar3 = 10;
        goto LAB_0020734c;
      }
      if ((pcVar6 == QGuiApplication::paletteChanged) && (puVar1[1] == 0)) {
        uVar3 = 0xb;
      }
      else if ((pcVar6 == QGuiApplication::applicationDisplayNameChanged) && (puVar1[1] == 0)) {
        uVar3 = 0xc;
      }
      else {
        if (pcVar6 != QGuiApplication::fontChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 0xd;
      }
    }
LAB_0020734c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar5 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      QGuiApplication::setWindowIcon((QIcon *)pQVar5);
      return;
    case 1:
      QGuiApplication::setApplicationDisplayName(pQVar5);
      return;
    case 2:
      QGuiApplication::setDesktopFileName(pQVar5);
      return;
    case 3:
      QGuiApplication::setLayoutDirection(*(undefined4 *)pQVar5);
      return;
    default:
      return;
    case 5:
      QGuiApplication::setQuitOnLastWindowClosed((bool)*pQVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  if (6 < param_3) {
    return;
  }
  this = (QGuiApplication *)
         ((long)(char)(&switchD_002074dc::switchdataD_0041f9b0)[param_3] * 4 + 0x2074e0);
  switch(param_3) {
  case 0:
    QGuiApplication::windowIcon(this);
    uVar4 = *param_4;
    *param_4 = local_8;
    local_8 = uVar4;
    QIcon::~QIcon((QIcon *)&local_8);
    break;
  case 1:
    QGuiApplication::applicationDisplayName(this);
    goto LAB_00207514;
  case 2:
    QGuiApplication::desktopFileName(this);
    goto LAB_00207514;
  case 3:
    uVar3 = QGuiApplication::layoutDirection();
    *(undefined4 *)param_4 = uVar3;
    break;
  case 4:
    QGuiApplication::platformName(this);
LAB_00207514:
    uVar4 = *param_4;
    *param_4 = local_8;
    local_8 = uVar4;
    FUN_001f37ac(&local_8);
    break;
  case 5:
    uVar2 = QGuiApplication::quitOnLastWindowClosed();
    *(undefined1 *)param_4 = uVar2;
    break;
  case 6:
    uVar4 = QGuiApplication::primaryScreen();
    *param_4 = uVar4;
  }
  return;
}

