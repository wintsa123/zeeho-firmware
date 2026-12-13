// 功能：调用 QQuickAccessibleAttached::checkableChanged 处理状态变化。
// rea decompile_all
// name: FUN_00336648
// address: 0x336648
// body: available
// range: 0x336648-0x3378f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00336648(QQuickAccessibleAttached *param_1,int param_2,undefined4 param_3,
                 undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  QString QVar3;
  QQuickAccessibleAttached QVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  byte *pbVar11;
  QString *pQVar12;
  QVariant local_40;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  uint uStack_3c;
  code *local_30;
  undefined4 local_28;
  char *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  ulong local_10 [2];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickAccessibleAttached::checkableChanged(param_1,*(bool *)param_4[1]);
      return;
    case 1:
      QQuickAccessibleAttached::checkedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 2:
      QQuickAccessibleAttached::editableChanged(param_1,*(bool *)param_4[1]);
      return;
    case 3:
      QQuickAccessibleAttached::focusableChanged(param_1,*(bool *)param_4[1]);
      return;
    case 4:
      QQuickAccessibleAttached::focusedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 5:
      QQuickAccessibleAttached::multiLineChanged(param_1,*(bool *)param_4[1]);
      return;
    case 6:
      QQuickAccessibleAttached::readOnlyChanged(param_1,*(bool *)param_4[1]);
      return;
    case 7:
      QQuickAccessibleAttached::selectedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 8:
      QQuickAccessibleAttached::selectableChanged(param_1,*(bool *)param_4[1]);
      return;
    case 9:
      QQuickAccessibleAttached::pressedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 10:
      QQuickAccessibleAttached::checkStateMixedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xb:
      QQuickAccessibleAttached::defaultButtonChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xc:
      QQuickAccessibleAttached::passwordEditChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xd:
      QQuickAccessibleAttached::selectableTextChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xe:
      QQuickAccessibleAttached::searchEditChanged(param_1,*(bool *)param_4[1]);
      return;
    case 0xf:
      QQuickAccessibleAttached::roleChanged(param_1);
      return;
    case 0x10:
      QQuickAccessibleAttached::nameChanged(param_1);
      return;
    case 0x11:
      QQuickAccessibleAttached::descriptionChanged(param_1);
      return;
    case 0x12:
      QQuickAccessibleAttached::ignoredChanged(param_1);
      return;
    case 0x13:
      QQuickAccessibleAttached::pressAction(param_1);
      return;
    case 0x14:
      QQuickAccessibleAttached::toggleAction(param_1);
      return;
    case 0x15:
      QQuickAccessibleAttached::increaseAction(param_1);
      return;
    case 0x16:
      QQuickAccessibleAttached::decreaseAction(param_1);
      return;
    case 0x17:
      QQuickAccessibleAttached::scrollUpAction(param_1);
      return;
    case 0x18:
      QQuickAccessibleAttached::scrollDownAction(param_1);
      return;
    case 0x19:
      QQuickAccessibleAttached::scrollLeftAction(param_1);
      return;
    case 0x1a:
      QQuickAccessibleAttached::scrollRightAction(param_1);
      return;
    case 0x1b:
      QQuickAccessibleAttached::previousPageAction(param_1);
      return;
    case 0x1c:
      QQuickAccessibleAttached::nextPageAction(param_1);
      return;
    case 0x1d:
      pcVar10 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      QObject::property(pcVar10);
      local_28 = 0x80c1;
      local_18 = 0xffffffff;
      local_30 = QOpenGLExtensions::QOpenGLExtensions;
      local_20 = pcVar10;
      QVariant::QVariant((QVariant *)local_10,&local_40);
      local_28 = 0x800e;
      QVariant::~QVariant(&local_40);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleValueChangeEvent::~QAccessibleValueChangeEvent
                ((QAccessibleValueChangeEvent *)&local_30);
      return;
    case 0x1e:
      pcVar10 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      QObject::property(pcVar10);
      uStack_14 = QVariant::toInt((bool *)&local_40);
      local_18 = 0xffffffff;
      local_28 = 0x11b;
      local_30 = (code *)&QQmlColorProvider::typeinfo;
      local_20 = pcVar10;
      QVariant::~QVariant(&local_40);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleTextCursorEvent::~QAccessibleTextCursorEvent
                ((QAccessibleTextCursorEvent *)&local_30);
      return;
    case 0x1f:
      QQuickAccessibleAttached::setIgnored(param_1,*(bool *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      pbVar11 = (byte *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined4 *)pbVar11 = *(undefined4 *)(param_1 + 0x10);
        return;
      case 1:
        goto switchD_00336d14_caseD_1;
      case 2:
        local_30 = *(code **)(param_1 + 0x30);
        FUN_0021a4f0();
        uVar9 = *(undefined8 *)pbVar11;
        *(code **)pbVar11 = local_30;
        local_30 = (code *)uVar9;
        FUN_0021a56c();
        return;
      case 3:
        bVar6 = QQuickAccessibleAttached::ignored(param_1);
        *pbVar11 = bVar6;
        return;
      case 4:
        *pbVar11 = (byte)param_1[0x18] >> 5 & 1;
        return;
      case 5:
        *pbVar11 = (byte)param_1[0x18] >> 6 & 1;
        return;
      case 6:
        *pbVar11 = (byte)param_1[0x1c] & 1;
        return;
      case 7:
        *pbVar11 = (byte)param_1[0x18] >> 2 & 1;
        return;
      case 8:
        *pbVar11 = (byte)param_1[0x18] >> 3 & 1;
        return;
      case 9:
        *pbVar11 = (byte)param_1[0x1c] >> 1 & 1;
        return;
      case 10:
        *pbVar11 = (byte)param_1[0x19] & 1;
        return;
      case 0xb:
        *pbVar11 = (byte)param_1[0x18] >> 1 & 1;
        return;
      case 0xc:
        *pbVar11 = (byte)param_1[0x1a] >> 6 & 1;
        return;
      case 0xd:
        *pbVar11 = (byte)param_1[0x18] >> 4 & 1;
        return;
      case 0xe:
        *pbVar11 = (byte)param_1[0x18] >> 7;
        return;
      case 0xf:
        *pbVar11 = (byte)param_1[0x19] >> 2 & 1;
        return;
      case 0x10:
        *pbVar11 = (byte)param_1[0x1b] >> 3 & 1;
        return;
      case 0x11:
        *pbVar11 = (byte)param_1[0x1c] >> 2 & 1;
        return;
      case 0x12:
        *pbVar11 = (byte)param_1[0x1c] >> 4 & 1;
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    pQVar12 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      QQuickAccessibleAttached::setRole(param_1,*(undefined4 *)pQVar12);
      return;
    case 1:
      goto switchD_00336eb4_caseD_1;
    case 2:
      cVar7 = operator==((QString *)(param_1 + 0x30),pQVar12);
      if (cVar7 == '\0') {
        QString::operator=((QString *)(param_1 + 0x30),pQVar12);
        QQuickAccessibleAttached::descriptionChanged(param_1);
        local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
        local_30 = QFontMetricsF::leading;
        local_28 = 0x800d;
        local_18 = 0xffffffff;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
        QAccessibleEvent::~QAccessibleEvent((QAccessibleEvent *)&local_30);
        return;
      }
      return;
    case 3:
      QQuickAccessibleAttached::setIgnored(param_1,(bool)*pQVar12);
      return;
    case 4:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 0x20);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 5 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)
           ((byte)QVar4 & 0xc0 | (byte)QVar4 & 0x1f | ((byte)QVar3 & 1) << 5);
      QQuickAccessibleAttached::checkableChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x20;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 0x20);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 5:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 0x40);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 6 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)
           ((byte)QVar4 & 0x80 | (byte)QVar4 & 0x3f | ((byte)QVar3 & 1) << 6);
      QQuickAccessibleAttached::checkedChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x40;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 0x40);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 6:
      QVar3 = *pQVar12;
      param_1[0x24] = (QQuickAccessibleAttached)((byte)param_1[0x24] | 1);
      if ((QString)((byte)param_1[0x1c] & 1) == QVar3) {
        return;
      }
      param_1[0x1c] = (QQuickAccessibleAttached)((byte)param_1[0x1c] & 0xfe | (byte)QVar3 & 1);
      QQuickAccessibleAttached::editableChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      uVar5 = uStack_3c;
      uStack_3c = uStack_3c | 1;
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uVar5,CONCAT13(bStack_3d,
                                            CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x100000000;
      local_28 = 0x800a;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 7:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 4);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 2 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xf8 | (byte)QVar4 & 3 | ((byte)QVar3 & 1) << 2)
      ;
      QQuickAccessibleAttached::focusableChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    4;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 4);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 8:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 8);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 3 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xf0 | (byte)QVar4 & 7 | ((byte)QVar3 & 1) << 3)
      ;
      QQuickAccessibleAttached::focusedChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    8;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 8);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 9:
      QVar3 = *pQVar12;
      param_1[0x24] = (QQuickAccessibleAttached)((byte)param_1[0x24] | 2);
      QVar4 = param_1[0x1c];
      if ((QString)((byte)QVar4 >> 1 & 1) == QVar3) {
        return;
      }
      param_1[0x1c] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xfc | (byte)QVar4 & 1 | ((byte)QVar3 & 1) << 1)
      ;
      QQuickAccessibleAttached::multiLineChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      uVar5 = uStack_3c;
      uStack_3c = uStack_3c | 2;
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uVar5,CONCAT13(bStack_3d,
                                            CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x200000000;
      local_28 = 0x800a;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 10:
      QVar3 = *pQVar12;
      param_1[0x21] = (QQuickAccessibleAttached)((byte)param_1[0x21] | 1);
      if ((QString)((byte)param_1[0x19] & 1) == QVar3) {
        return;
      }
      param_1[0x19] = (QQuickAccessibleAttached)((byte)param_1[0x19] & 0xfe | (byte)QVar3 & 1);
      QQuickAccessibleAttached::readOnlyChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x100;
      local_28 = 0x800a;
      bStack_3f = bStack_3f | 1;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0xb:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 2);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 1 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xfc | (byte)QVar4 & 1 | ((byte)QVar3 & 1) << 1)
      ;
      QQuickAccessibleAttached::selectedChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    2;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 2);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0xc:
      QVar3 = *pQVar12;
      param_1[0x22] = (QQuickAccessibleAttached)((byte)param_1[0x22] | 0x40);
      QVar4 = param_1[0x1a];
      if ((QString)((byte)QVar4 >> 6 & 1) == QVar3) {
        return;
      }
      param_1[0x1a] =
           (QQuickAccessibleAttached)
           ((byte)QVar4 & 0x80 | (byte)QVar4 & 0x3f | ((byte)QVar3 & 1) << 6);
      QQuickAccessibleAttached::selectableChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x400000;
      local_28 = 0x800a;
      bStack_3e = bStack_3e | 0x40;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0xd:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 0x10);
      QVar4 = param_1[0x18];
      if ((QString)((byte)QVar4 >> 4 & 1) == QVar3) {
        return;
      }
      param_1[0x18] =
           (QQuickAccessibleAttached)
           ((byte)QVar4 & 0xe0 | (byte)QVar4 & 0xf | ((byte)QVar3 & 1) << 4);
      QQuickAccessibleAttached::pressedChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x10;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 0x10);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0xe:
      QVar3 = *pQVar12;
      param_1[0x20] = (QQuickAccessibleAttached)((byte)param_1[0x20] | 0x80);
      if ((QString)((byte)param_1[0x18] >> 7) == QVar3) {
        return;
      }
      param_1[0x18] = (QQuickAccessibleAttached)((byte)param_1[0x18] & 0x7f | (char)QVar3 << 7);
      QQuickAccessibleAttached::checkStateMixedChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x80;
      local_28 = 0x800a;
      local_40 = (QVariant)((byte)local_40 | 0x80);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0xf:
      QVar3 = *pQVar12;
      param_1[0x21] = (QQuickAccessibleAttached)((byte)param_1[0x21] | 4);
      QVar4 = param_1[0x19];
      if ((QString)((byte)QVar4 >> 2 & 1) == QVar3) {
        return;
      }
      param_1[0x19] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xf8 | (byte)QVar4 & 3 | ((byte)QVar3 & 1) << 2)
      ;
      QQuickAccessibleAttached::defaultButtonChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x400;
      local_28 = 0x800a;
      bStack_3f = bStack_3f | 4;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0x10:
      QVar3 = *pQVar12;
      param_1[0x23] = (QQuickAccessibleAttached)((byte)param_1[0x23] | 8);
      QVar4 = param_1[0x1b];
      if ((QString)((byte)QVar4 >> 3 & 1) == QVar3) {
        return;
      }
      param_1[0x1b] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xf0 | (byte)QVar4 & 7 | ((byte)QVar3 & 1) << 3)
      ;
      QQuickAccessibleAttached::passwordEditChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uStack_3c,
                             CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x8000000;
      local_28 = 0x800a;
      bStack_3d = bStack_3d | 8;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0x11:
      QVar3 = *pQVar12;
      param_1[0x24] = (QQuickAccessibleAttached)((byte)param_1[0x24] | 4);
      QVar4 = param_1[0x1c];
      if ((QString)((byte)QVar4 >> 2 & 1) == QVar3) {
        return;
      }
      param_1[0x1c] =
           (QQuickAccessibleAttached)((byte)QVar4 & 0xf8 | (byte)QVar4 & 3 | ((byte)QVar3 & 1) << 2)
      ;
      QQuickAccessibleAttached::selectableTextChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      uVar5 = uStack_3c;
      uStack_3c = uStack_3c | 4;
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uVar5,CONCAT13(bStack_3d,
                                            CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x400000000;
      local_28 = 0x800a;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    case 0x12:
      QVar3 = *pQVar12;
      param_1[0x24] = (QQuickAccessibleAttached)((byte)param_1[0x24] | 0x10);
      QVar4 = param_1[0x1c];
      if ((QString)((byte)QVar4 >> 4 & 1) == QVar3) {
        return;
      }
      param_1[0x1c] =
           (QQuickAccessibleAttached)
           ((byte)QVar4 & 0xe0 | (byte)QVar4 & 0xf | ((byte)QVar3 & 1) << 4);
      QQuickAccessibleAttached::searchEditChanged(param_1,(bool)QVar3);
      FUN_003381bc(&local_40);
      uVar5 = uStack_3c;
      uStack_3c = uStack_3c | 0x10;
      local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
      local_18 = 0xffffffff;
      local_30 = QWindow::handle;
      local_10[0] = CONCAT44(uVar5,CONCAT13(bStack_3d,
                                            CONCAT12(bStack_3e,CONCAT11(bStack_3f,local_40)))) |
                    0x1000000000;
      local_28 = 0x800a;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      QAccessibleStateChangeEvent::~QAccessibleStateChangeEvent
                ((QAccessibleStateChangeEvent *)&local_30);
      return;
    default:
      return;
    }
  }
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  pcVar8 = (code *)*puVar2;
  if ((pcVar8 == QQuickAccessibleAttached::checkableChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::checkedChanged) && (puVar2[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::editableChanged) && (puVar2[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::focusableChanged) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::focusedChanged) && (puVar2[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::multiLineChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::readOnlyChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::selectedChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar8 == QQuickAccessibleAttached::selectableChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if (pcVar8 == QQuickAccessibleAttached::pressedChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 9;
      return;
    }
  }
  else if ((pcVar8 == QQuickAccessibleAttached::checkStateMixedChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if (pcVar8 == QQuickAccessibleAttached::defaultButtonChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xb;
      return;
    }
LAB_00337828:
    if (pcVar8 != QQuickAccessibleAttached::selectableTextChanged) {
LAB_00336b60:
      if ((pcVar8 == QQuickAccessibleAttached::searchEditChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0xe;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickAccessibleAttached::passwordEditChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0xc;
        return;
      }
      goto LAB_00337828;
    }
    if (pcVar8 != QQuickAccessibleAttached::selectableTextChanged) goto LAB_00336b60;
    if (puVar2[1] == 0) {
      *puVar1 = 0xd;
      return;
    }
  }
  if (pcVar8 == QQuickAccessibleAttached::roleChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xf;
      return;
    }
  }
  else if ((pcVar8 == QQuickAccessibleAttached::nameChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x10;
    return;
  }
  if (pcVar8 == QQuickAccessibleAttached::descriptionChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x11;
      return;
    }
LAB_0033785c:
    if (pcVar8 != QQuickAccessibleAttached::pressAction) {
LAB_00336c14:
      if ((pcVar8 == QQuickAccessibleAttached::toggleAction) && (puVar2[1] == 0)) {
        *puVar1 = 0x14;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickAccessibleAttached::ignoredChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x12;
        return;
      }
      goto LAB_0033785c;
    }
    if (pcVar8 != QQuickAccessibleAttached::pressAction) goto LAB_00336c14;
    if (puVar2[1] == 0) {
      *puVar1 = 0x13;
      return;
    }
  }
  if (pcVar8 == QQuickAccessibleAttached::increaseAction) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x15;
      return;
    }
LAB_00337890:
    if (pcVar8 != QQuickAccessibleAttached::scrollUpAction) {
LAB_00336c80:
      if ((pcVar8 == QQuickAccessibleAttached::scrollDownAction) && (puVar2[1] == 0)) {
        *puVar1 = 0x18;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickAccessibleAttached::decreaseAction) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x16;
        return;
      }
      goto LAB_00337890;
    }
    if (pcVar8 != QQuickAccessibleAttached::scrollUpAction) goto LAB_00336c80;
    if (puVar2[1] == 0) {
      *puVar1 = 0x17;
      return;
    }
  }
  if (pcVar8 == QQuickAccessibleAttached::scrollLeftAction) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x19;
      return;
    }
  }
  else {
    if (pcVar8 != QQuickAccessibleAttached::scrollRightAction) {
      if (pcVar8 == QQuickAccessibleAttached::previousPageAction) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x1b;
          return;
        }
        return;
      }
      goto LAB_003378d4;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x1a;
      return;
    }
  }
  if (pcVar8 == QQuickAccessibleAttached::previousPageAction) {
    return;
  }
LAB_003378d4:
  if ((pcVar8 == QQuickAccessibleAttached::nextPageAction) && (puVar2[1] == 0)) {
    *puVar1 = 0x1c;
  }
  return;
switchD_00336d14_caseD_1:
  if (((byte)param_1[0x1b] >> 3 & 1) == 0) {
    local_30 = *(code **)(param_1 + 0x28);
    FUN_0021a4f0();
  }
  else {
    local_30 = (code *)&QArrayData::shared_null;
  }
  uVar9 = *(undefined8 *)pbVar11;
  *(code **)pbVar11 = local_30;
  local_30 = (code *)uVar9;
  FUN_0021a56c();
  return;
switchD_00336eb4_caseD_1:
  cVar7 = operator==(pQVar12,(QString *)(param_1 + 0x28));
  if (cVar7 == '\0') {
    QString::operator=((QString *)(param_1 + 0x28),pQVar12);
    QQuickAccessibleAttached::nameChanged(param_1);
    local_20 = *(char **)(*(long *)(param_1 + 8) + 0x10);
    local_30 = QFontMetricsF::leading;
    local_28 = 0x800c;
    local_18 = 0xffffffff;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
    QAccessibleEvent::~QAccessibleEvent((QAccessibleEvent *)&local_30);
    return;
  }
  return;
}

