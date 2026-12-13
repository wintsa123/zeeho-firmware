// 功能：功能未能确认；可见对 enhancedMouseEvent、qEnvironmentVariableIsSet 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processMouseEvent
// address: 0x20c0c8
// body: available
// range: 0x20c0c8-0x20c9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processMouseEvent(QWindowSystemInterfacePrivate::MouseEvent*) */

void QGuiApplicationPrivate::processMouseEvent(MouseEvent *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  MouseEvent MVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  QWindow *this;
  QWindow *pQVar11;
  QStyleHints *this_00;
  undefined8 uVar12;
  QScreen *this_01;
  long *plVar13;
  QTouchDevice *pQVar14;
  undefined ***pppuVar15;
  MouseEvent MVar16;
  uint uVar17;
  MouseEvent MVar18;
  double dVar19;
  double dVar20;
  undefined4 local_15c;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  double dStack_140;
  double local_138;
  double local_130;
  undefined **local_128;
  double dStack_120;
  undefined4 local_f8;
  QTouchDevice *local_f0;
  undefined1 auStack_e8 [8];
  undefined4 local_e0;
  undefined8 local_d8;
  double dStack_d0;
  short local_c8;
  byte local_c6;
  undefined8 local_c0;
  undefined **local_70;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  double local_50;
  double dStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  uint uStack_18;
  undefined4 local_14;
  undefined8 *local_10;
  undefined4 local_8;
  
  this = (QWindow *)FUN_001ffe30();
  dVar20 = *(double *)(param_1 + 0x48);
  if ((lastCursorPosition == 0.0) || (dVar20 == 0.0)) {
    dVar19 = lastCursorPosition - dVar20;
    if (dVar19 < 0.0) {
      dVar19 = -dVar19;
    }
    dVar20 = 1e-12;
    if (dVar19 <= 1e-12) goto LAB_0020c290;
    MVar5 = (MouseEvent)0x0;
  }
  else {
    cVar6 = FUN_002052b0();
    MVar5 = (MouseEvent)0x0;
    if (cVar6 != '\0') {
LAB_0020c290:
      dVar20 = *(double *)(param_1 + 0x50);
      if ((DAT_0049dae8 == 0.0) || (dVar20 == 0.0)) {
        dVar19 = DAT_0049dae8 - dVar20;
        if (dVar19 < 0.0) {
          dVar19 = -dVar19;
        }
        dVar20 = 1e-12;
        MVar5 = (MouseEvent)(dVar19 <= 1e-12);
      }
      else {
        MVar5 = (MouseEvent)FUN_002052b0();
      }
    }
  }
  if (((QWindowSystemInterfacePrivate::MouseEvent::enhancedMouseEvent()::disableEnhanced & 1) == 0)
     && (iVar7 = __cxa_guard_acquire(&QWindowSystemInterfacePrivate::MouseEvent::
                                      enhancedMouseEvent()::disableEnhanced), iVar7 != 0)) {
    QWindowSystemInterfacePrivate::MouseEvent::enhancedMouseEvent()::disableEnhanced =
         qEnvironmentVariableIsSet("QT_QPA_DISABLE_ENHANCED_MOUSE");
    __cxa_guard_release(&QWindowSystemInterfacePrivate::MouseEvent::enhancedMouseEvent()::
                         disableEnhanced);
  }
  if ((QWindowSystemInterfacePrivate::MouseEvent::enhancedMouseEvent()::disableEnhanced == '\0') &&
     (iVar7 = *(int *)(param_1 + 0x68), iVar7 != 0)) {
    bVar3 = iVar7 == 0xad;
    uVar17 = *(uint *)(param_1 + 100);
    bVar4 = iVar7 == 5;
    MVar16 = (MouseEvent)(bVar4 || bVar3);
    MVar18 = (MouseEvent)((!bVar4 && !bVar3) && (iVar7 == 2 || iVar7 == 0xae));
    if ((!bVar4 && !bVar3) && MVar5 == (MouseEvent)0x0) {
      MVar5 = param_1[0x60];
      uVar10 = *(uint *)(param_1 + 0x58);
      uVar1 = *(undefined4 *)(param_1 + 0x5c);
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      uVar8 = 5;
      if (MVar5 != (MouseEvent)0x0) {
        uVar8 = 0xad;
      }
      FUN_0020db48((MouseEvent *)&local_70,this,*(undefined8 *)(param_1 + 0x28),0x107);
      local_40 = CONCAT44(local_40._4_4_,uVar2);
      local_70 = &PTR_FUN_00485c58;
      local_38 = *(undefined8 *)(param_1 + 0x38);
      local_30 = *(undefined8 *)(param_1 + 0x40);
      local_28 = *(undefined8 *)(param_1 + 0x48);
      local_20 = (undefined4)*(undefined8 *)(param_1 + 0x50);
      local_1c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20);
      local_10 = (undefined8 *)CONCAT71(local_10._1_7_,MVar5);
      local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff);
      if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
        local_68 = local_68 | 0x100000000;
      }
      uStack_18 = uVar17 ^ uVar10;
      local_14 = uVar1;
      local_8 = uVar8;
      processMouseEvent((MouseEvent *)&local_70);
      processMouseEvent(param_1);
LAB_0020c260:
      FUN_001fa9dc(&local_70);
      return;
    }
  }
  else {
    uVar17 = mouse_buttons;
    uVar10 = *(uint *)(param_1 + 0x58);
    MVar18 = MVar5;
    if (MVar5 == (MouseEvent)0x0) {
      MVar16 = param_1[0x60];
      if (uVar10 != mouse_buttons) {
        uVar8 = *(undefined4 *)(param_1 + 0x30);
        uVar1 = *(undefined4 *)(param_1 + 0x5c);
        FUN_0020db48((MouseEvent *)&local_70,this,*(undefined8 *)(param_1 + 0x28),0x107);
        local_40 = CONCAT44(local_40._4_4_,uVar8);
        local_10 = (undefined8 *)CONCAT71(local_10._1_7_,MVar16);
        local_70 = &PTR_FUN_00485c58;
        local_38 = *(undefined8 *)(param_1 + 0x38);
        local_30 = *(undefined8 *)(param_1 + 0x40);
        local_28 = *(undefined8 *)(param_1 + 0x48);
        local_20 = (undefined4)*(undefined8 *)(param_1 + 0x50);
        local_1c = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20);
        local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff);
        local_8 = 0;
        if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
          local_68 = local_68 | 0x100000000;
        }
        uStack_18 = uVar17;
        local_14 = uVar1;
        processMouseEvent((MouseEvent *)&local_70);
        processMouseEvent(param_1);
        goto LAB_0020c260;
      }
      if (MVar16 == (MouseEvent)0x0) {
        uVar17 = 0;
        iVar7 = 5;
        MVar16 = (MouseEvent)0x1;
      }
      else {
        uVar17 = 0;
        iVar7 = 0xad;
      }
    }
    else {
      iVar7 = 0x1b;
      uVar17 = 1;
      while (((uVar10 ^ mouse_buttons) & uVar17) == 0) {
        uVar17 = uVar17 << 1;
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) {
          return;
        }
      }
      MVar18 = param_1[0x60];
      MVar16 = MVar18;
      if ((uVar10 & uVar17) == 0) {
        if (MVar18 == (MouseEvent)0x0) {
          iVar7 = 3;
          MVar18 = (MouseEvent)0x0;
        }
        else {
          iVar7 = 0xaf;
          MVar16 = (MouseEvent)0x0;
          MVar18 = (MouseEvent)0x0;
        }
      }
      else if (MVar18 == (MouseEvent)0x0) {
        iVar7 = 2;
        MVar18 = MVar5;
      }
      else {
        iVar7 = 0xae;
        MVar16 = (MouseEvent)0x0;
      }
    }
  }
  modifier_buttons = *(undefined4 *)(param_1 + 0x30);
  local_148 = *(undefined8 *)(param_1 + 0x38);
  dStack_140 = *(double *)(param_1 + 0x40);
  local_138 = *(double *)(param_1 + 0x48);
  local_130 = *(double *)(param_1 + 0x50);
  if (MVar16 == (MouseEvent)0x0) {
    mouse_buttons = *(uint *)(param_1 + 0x58);
    if (MVar18 == (MouseEvent)0x0) goto LAB_0020c428;
    this_00 = (QStyleHints *)QGuiApplication::styleHints();
    iVar9 = QStyleHints::mouseDoubleClickInterval(this_00);
    bVar3 = (ulong)(*(long *)(param_1 + 0x28) - mousePressTime) < (ulong)(long)iVar9 &&
            mousePressButton == uVar17;
    mousePressButton = uVar17;
    mousePressTime = *(long *)(param_1 + 0x28);
    uVar12 = FUN_001fa22c(&lastCursorPosition);
    mousePressX = (int)uVar12;
    mousePressY = (int)((ulong)uVar12 >> 0x20);
  }
  else {
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar9 = DAT_00498908;
    }
    else {
      iVar9 = DAT_0049890c;
    }
    dVar19 = local_138 - (double)mousePressX;
    if (dVar19 < 0.0) {
      dVar19 = -dVar19;
    }
    dVar20 = (double)iVar9;
    lastCursorPosition = local_138;
    DAT_0049dae8 = local_130;
    if (dVar19 <= dVar20) {
      dVar19 = local_130 - (double)mousePressY;
      if (dVar19 < 0.0) {
        dVar19 = -dVar19;
      }
      if (dVar19 <= dVar20) goto LAB_0020c428;
    }
    mousePressButton = 0;
LAB_0020c428:
    bVar3 = false;
  }
  if ((*(uint *)(param_1 + 0xc) >> 1 & 1) == 0) {
    if (this == (QWindow *)0x0) {
      return;
    }
  }
  else {
    local_70 = (undefined **)FUN_001fa22c(&local_138);
    pQVar11 = (QWindow *)QGuiApplication::topLevelAt((QPoint *)&local_70);
    this = currentMousePressWindow;
    if (pQVar11 == (QWindow *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      if (currentMousePressWindow == (QWindow *)0x0) goto LAB_0020c470;
      currentMousePressWindow = (QWindow *)0x0;
    }
    else if (currentMousePressWindow == (QWindow *)0x0) {
      currentMousePressWindow = pQVar11;
LAB_0020c470:
      this = pQVar11;
    }
    local_128 = (undefined **)FUN_001fa22c(&local_138);
    FUN_0020da68((QPoint *)&local_70,&local_128);
    local_d8 = FUN_0020da94(&local_138,(QPoint *)&local_70);
    dStack_d0 = dVar20;
    local_150 = FUN_001fa22c(&local_138);
    local_128 = (undefined **)QWindow::mapFromGlobal(this,(QPoint *)&local_150);
    FUN_0020da68((QPoint *)&local_70,&local_128);
    local_148 = FUN_0020da80((QPoint *)&local_70,&local_d8);
    dStack_140 = dVar20;
  }
  if (((*(uint *)(param_1 + 0xc) & 1) == 0) &&
     (this_01 = (QScreen *)QWindow::screen(this), this_01 != (QScreen *)0x0)) {
    plVar13 = (long *)QScreen::handle(this_01);
    plVar13 = (long *)(**(code **)(*plVar13 + 0xa8))();
    if (plVar13 != (long *)0x0) {
      local_128 = (undefined **)FUN_0020dd10(&local_148,this_01);
      dStack_120 = dVar20;
      local_d8 = FUN_0020dd10(&local_138,this_01);
      dStack_d0 = dVar20;
      QMouseEvent::QMouseEvent
                ((QMouseEvent *)&local_70,iVar7,&local_128,&local_128,(QEvent *)&local_d8,uVar17,
                 *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x5c));
      local_58 = *(undefined8 *)(param_1 + 0x28);
      (**(code **)(*plVar13 + 0x60))(plVar13,(QMouseEvent *)&local_70);
      QMouseEvent::~QMouseEvent((QMouseEvent *)&local_70);
    }
  }
  QMouseEvent::QMouseEvent
            ((QMouseEvent *)&local_d8,iVar7,&local_148,&local_148,&local_138,uVar17,
             *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x5c));
  local_c0 = *(undefined8 *)(param_1 + 0x28);
  if ((*(char *)(*(long *)(this + 8) + 0x10c) == '\0') ||
     (cVar6 = (**(code **)(**(long **)(QCoreApplication::self + 8) + 0x48))(), cVar6 != '\0')) {
    if ((bVar3) && (local_c8 == 2)) {
      uVar10 = QMouseEvent::flags((QMouseEvent *)&local_d8);
      setMouseEventFlags((QEvent *)&local_d8,uVar10 | 1);
    }
    QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)&local_d8);
    param_1[0x10] = (MouseEvent)(local_c6 >> 2 & 1);
    if (((((*(uint *)(param_1 + 0xc) & 1) == 0) && ((local_c6 & 4) == 0)) &&
        (param_1[0x60] == (MouseEvent)0x0)) &&
       (cVar6 = QCoreApplication::testAttribute(0xb), cVar6 != '\0')) {
      if (m_fakeTouchDevice == (QTouchDevice *)0x0) {
        pQVar14 = operator_new(8);
        QTouchDevice::QTouchDevice(pQVar14);
        m_fakeTouchDevice = pQVar14;
        QWindowSystemInterface::registerTouchDevice(pQVar14);
      }
      local_60 = 0;
      local_58 = 0;
      local_158 = &QListData::shared_null;
      local_68 = 0xffffffffffffffff;
      local_20 = 4;
      dStack_48 = local_130 - 2.0;
      local_50 = local_138 - 2.0;
      local_30 = 0;
      local_28 = 0;
      pppuVar15 = &local_70;
      local_1c = 0;
      uStack_18 = 0;
      local_70 = (undefined **)CONCAT44(local_70._4_4_,1);
      local_14 = 0;
      local_10 = &QArrayData::shared_null;
      local_40 = 0x4010000000000000;
      local_38 = 0x4010000000000000;
      if (uVar17 != 1 || iVar7 != 2) {
        if (uVar17 != 1 || iVar7 != 3) {
          if ((iVar7 != 5) || ((*(uint *)(param_1 + 0x58) & 1) == 0)) {
            FUN_001fa600(&local_10);
            FUN_0020dffc((QWindowSystemInterfacePrivate *)&local_158);
            goto LAB_0020c94c;
          }
          local_20 = 2;
        }
        else {
          local_20 = 8;
        }
      }
      else {
        local_20 = 1;
      }
      FUN_0020f2c4((QWindowSystemInterfacePrivate *)&local_158,pppuVar15);
      QWindowSystemInterfacePrivate::fromNativeTouchPoints
                ((QWindowSystemInterfacePrivate *)&local_158,(QList *)this,
                 (QWindow *)(ulong)*(byte *)(*(long *)m_fakeTouchDevice + 0x14),(uchar)&local_15c,
                 (Type *)pppuVar15);
      pQVar14 = m_fakeTouchDevice;
      uVar8 = *(undefined4 *)(param_1 + 0x30);
      FUN_0020db48((TouchEvent *)&local_128,this,*(undefined8 *)(param_1 + 0x28),0x10b);
      local_128 = &PTR_FUN_00485cb8;
      local_f8 = uVar8;
      local_f0 = pQVar14;
      FUN_001fad2c(auStack_e8,&local_150);
      local_e0 = local_15c;
      dStack_120 = (double)((ulong)dStack_120 | 0x100000000);
      processTouchEvent((TouchEvent *)&local_128);
      FUN_001faa14((TouchEvent *)&local_128);
      FUN_001fa644(&local_150);
      FUN_001fa600(&local_10);
      FUN_0020dffc((QWindowSystemInterfacePrivate *)&local_158);
    }
    if (bVar3) {
      mousePressButton = 0;
      cVar6 = FUN_0020e3a4(param_1 + 0x18);
      if ((cVar6 == '\0') || ((*(uint *)(param_1 + 0xc) >> 1 & 1) != 0)) {
        uVar8 = 4;
        if (param_1[0x60] != (MouseEvent)0x0) {
          uVar8 = 0xb0;
        }
        QMouseEvent::QMouseEvent
                  ((QMouseEvent *)&local_70,uVar8,&local_148,&local_148,&local_138,uVar17,
                   *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x5c));
        local_58 = *(undefined8 *)(param_1 + 0x28);
        QCoreApplication::sendSpontaneousEvent((QObject *)this,(QEvent *)&local_70);
        QMouseEvent::~QMouseEvent((QMouseEvent *)&local_70);
      }
    }
  }
LAB_0020c94c:
  QMouseEvent::~QMouseEvent((QMouseEvent *)&local_d8);
  return;
}

