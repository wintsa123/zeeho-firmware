// 功能：功能未能确认；可见对 QTouchEvent::QTouchEvent、QHashData::firstNode 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::processTouchEvent
// address: 0x20b33c
// body: available
// range: 0x20b33c-0x20c0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::processTouchEvent(QWindowSystemInterfacePrivate::TouchEvent*) */

void QGuiApplicationPrivate::processTouchEvent(TouchEvent *param_1)

{
  TouchEvent *pTVar1;
  undefined4 uVar2;
  bool bVar3;
  QObject *pQVar4;
  long lVar5;
  QHashData *pQVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  Node *pNVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  TouchPoint *pTVar17;
  long lVar18;
  long lVar19;
  uint *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  QEvent *this;
  ulong uVar24;
  QHashData *pQVar25;
  undefined8 *puVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  double dVar30;
  undefined **ppuVar31;
  float fVar32;
  float fVar33;
  ulong in_d1;
  ulong uVar34;
  undefined4 local_128;
  undefined4 local_118;
  QHashData *local_108;
  QObject *local_100;
  undefined8 local_f8;
  long local_f0;
  undefined8 local_e8;
  ulong uStack_e0;
  QHashData *local_d8;
  ulong uStack_d0;
  undefined8 *local_c8;
  ulong uStack_c0;
  undefined8 *local_b8;
  undefined4 local_b0;
  byte local_a6;
  undefined8 local_a0;
  QObject *local_98;
  QTouchDevice *local_88;
  undefined8 local_78;
  undefined8 local_70;
  ulong local_68;
  undefined8 local_60;
  ulong local_58;
  QObject *local_50;
  QObject *pQStack_48;
  undefined4 local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  ulong local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar14 = self;
  modifier_buttons = *(undefined4 *)(param_1 + 0x30);
  iVar12 = *(int *)(param_1 + 0x48);
  if (iVar12 == 0xd1) {
    local_70 = (undefined **)&QListData::shared_null;
    QTouchEvent::QTouchEvent
              ((QTouchEvent *)&local_b8,0xd1,*(undefined8 *)(param_1 + 0x38),modifier_buttons,0,
               (MouseEvent *)&local_70);
    FUN_001fa644((MouseEvent *)&local_70);
    local_a0 = *(undefined8 *)(param_1 + 0x28);
    pQVar25 = *(QHashData **)(self + 0xf8);
    pNVar13 = (Node *)QHashData::firstNode(pQVar25);
    local_d8 = (QHashData *)&QHashData::shared_null;
    for (; pQVar6 = local_d8, pNVar13 != (Node *)pQVar25;
        pNVar13 = (Node *)QHashData::nextNode(pNVar13)) {
      local_c8 = (undefined8 *)FUN_001ffe30(pNVar13 + 0x20);
      if (local_c8 != (undefined8 *)0x0) {
        FUN_0020f458((MouseEvent *)&local_70,&local_d8,&local_c8);
      }
    }
    for (pNVar13 = (Node *)QHashData::firstNode(local_d8); pNVar13 != (Node *)pQVar6;
        pNVar13 = (Node *)QHashData::nextNode(pNVar13)) {
      local_98 = *(QObject **)(pNVar13 + 0x10);
      QCoreApplication::sendSpontaneousEvent(*(QObject **)(pNVar13 + 0x10),(QEvent *)&local_b8);
    }
    pQVar25 = *(QHashData **)(self + 0x108);
    if ((*(int *)(pQVar25 + 0x14) != 0) && ((*(uint *)(param_1 + 0xc) & 1) == 0)) {
      for (pNVar13 = (Node *)QHashData::firstNode(pQVar25); pNVar13 != (Node *)pQVar25;
          pNVar13 = (Node *)QHashData::nextNode(pNVar13)) {
        lVar14 = FUN_001ffe30(pNVar13 + 0x38);
        if (lVar14 != 0) {
          uVar15 = FUN_001ffe30(pNVar13 + 0x38);
          uVar29 = *(undefined4 *)(param_1 + 0x30);
          FUN_0020db48((MouseEvent *)&local_70,uVar15,*(undefined8 *)(param_1 + 0x28),0x107);
          local_38 = *(undefined8 *)(pNVar13 + 0x18);
          local_30 = *(ulong *)(pNVar13 + 0x20);
          local_70 = &PTR_FUN_00485c58;
          local_28 = *(undefined8 *)(pNVar13 + 0x28);
          local_20 = *(ulong *)(pNVar13 + 0x30);
          local_c = 1;
          local_8 = 3;
          local_18 = 0;
          local_68 = local_68 | 0x100000000;
          local_14 = 2;
          local_10 = 0;
          local_40 = uVar29;
          processMouseEvent((MouseEvent *)&local_70);
          FUN_001fa9dc((MouseEvent *)&local_70);
        }
      }
      FUN_0020de24(self + 0x108);
    }
    local_c8 = &QHashData::shared_null;
    local_70 = *(undefined ***)(self + 0xf8);
    *(undefined8 **)(self + 0xf8) = &QHashData::shared_null;
    FUN_0020de5c((MouseEvent *)&local_70);
    FUN_0020de5c(&local_c8);
    *(undefined4 *)(self + 0x100) = *(undefined4 *)(param_1 + 0x48);
    cVar7 = FUN_001f3758(local_d8 + 0x10);
    if (cVar7 == '\0') {
      QHashData::free_helper((_func_void_Node_ptr *)local_d8);
    }
    QTouchEvent::~QTouchEvent((QTouchEvent *)&local_b8);
  }
  else if ((*(int *)(self + 0x100) != 0xd1) || (iVar12 == 0xc2)) {
    *(int *)(self + 0x100) = iVar12;
    lVar16 = FUN_001ffe30(param_1 + 0x18);
    iVar12 = 0;
    bVar3 = false;
    local_108 = (QHashData *)&QHashData::shared_null;
    while( true ) {
      pTVar1 = param_1 + 0x40;
      iVar9 = FUN_001fa21c(pTVar1);
      pQVar25 = local_108;
      if (iVar9 <= iVar12) break;
      pTVar17 = (TouchPoint *)FUN_0020da18(pTVar1,iVar12);
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_f0,pTVar17);
      local_f0 = FUN_0020e114(local_f0);
      local_c8 = (undefined8 *)0x0;
      uStack_c0 = 0;
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_e8,-1);
      puVar26 = *(undefined8 **)(param_1 + 0x38);
      local_b0 = QTouchEvent::TouchPoint::id((TouchPoint *)&local_f0);
      local_b8 = puVar26;
      lVar18 = FUN_0020f5e8(lVar14 + 0xf8,&local_b8);
      iVar9 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_f0);
      if (iVar9 == 1) {
        iVar9 = QTouchDevice::type(*(QTouchDevice **)(param_1 + 0x38));
        if (iVar9 == 1) {
          if (*(int *)(*(QHashData **)(lVar14 + 0xf8) + 0x14) == 0) {
            local_70 = (undefined **)0x0;
            local_68 = 0;
          }
          else {
            lVar19 = QHashData::firstNode(*(QHashData **)(lVar14 + 0xf8));
            FUN_0020dd88((QVector2D *)&local_70,lVar19 + 0x20);
          }
          FUN_0020e0c0(&local_c8,(QVector2D *)&local_70);
          FUN_001f57c8((QVector2D *)&local_70);
        }
        lVar19 = FUN_001ffe30(&local_c8);
        if (lVar19 == 0) {
          if (lVar16 == 0) {
            local_70 = (undefined **)QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_f0);
            local_68 = in_d1;
            local_d8 = (QHashData *)FUN_001fa22c((QVector2D *)&local_70);
            lVar16 = QGuiApplication::topLevelAt((QPoint *)&local_d8);
            if (lVar16 == 0) goto LAB_0020ba40;
          }
          FUN_0020e228(&local_c8,lVar16);
        }
        FUN_0020e0c0(lVar18,&local_c8);
        lVar19 = local_f0;
        uVar15 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_f0);
        lVar5 = local_f0;
        *(undefined8 *)(lVar19 + 0x78) = uVar15;
        *(ulong *)(lVar19 + 0x80) = in_d1;
        uVar15 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_f0);
        lVar19 = local_f0;
        *(undefined8 *)(lVar5 + 0xb8) = uVar15;
        *(ulong *)(lVar5 + 0xc0) = in_d1;
        uVar15 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_f0);
        lVar5 = local_f0;
        *(undefined8 *)(lVar19 + 0x88) = uVar15;
        *(ulong *)(lVar19 + 0x90) = in_d1;
        uVar15 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_f0);
        *(undefined8 *)(lVar5 + 200) = uVar15;
        *(ulong *)(lVar5 + 0xd0) = in_d1;
        dVar30 = (double)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_f0);
        if (dVar30 < 0.0) {
          *(undefined8 *)(local_f0 + 0xd8) = 0x3ff0000000000000;
        }
LAB_0020b8f0:
        FUN_0020daf4(lVar18 + 0x20,(TouchPoint *)&local_f0);
LAB_0020b9a8:
        lVar18 = local_f0;
        uVar15 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_f0);
        lVar19 = local_f0;
        *(undefined8 *)(lVar18 + 0x28) = uVar15;
        *(ulong *)(lVar18 + 0x30) = in_d1;
        uVar15 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)&local_f0);
        lVar18 = local_f0;
        *(undefined8 *)(lVar19 + 0x68) = uVar15;
        *(ulong *)(lVar19 + 0x70) = in_d1;
        uVar15 = QTouchEvent::TouchPoint::lastScreenPos((TouchPoint *)&local_f0);
        *(undefined8 *)(lVar18 + 0xa8) = uVar15;
        *(ulong *)(lVar18 + 0xb0) = in_d1;
        local_70 = (undefined **)FUN_001ffe30(&local_c8);
        puVar20 = (uint *)FUN_0020e954(&local_108,(QVector2D *)&local_70);
        uVar10 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_f0);
        *puVar20 = *puVar20 | uVar10;
        cVar7 = FUN_001f4c20(*(undefined8 *)(puVar20 + 2));
        if (cVar7 == '\0') {
          QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_70,(TouchPoint *)&local_f0);
          puVar26 = (undefined8 *)QListData::append();
          *puVar26 = local_70;
        }
        else {
          pTVar17 = (TouchPoint *)FUN_001fba68(puVar20 + 2,0x7fffffff,1);
          if (pTVar17 != (TouchPoint *)0x0) {
            QTouchEvent::TouchPoint::TouchPoint(pTVar17,(TouchPoint *)&local_f0);
          }
        }
      }
      else if (iVar9 == 8) {
        FUN_0020e0c0(&local_c8,lVar18);
        lVar19 = FUN_001ffe30(&local_c8);
        if (lVar19 != 0) {
          FUN_0020daf4((TouchPoint *)&local_e8,lVar18 + 0x20);
          lVar18 = local_f0;
          uVar15 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)&local_e8);
          lVar19 = local_f0;
          *(undefined8 *)(lVar18 + 0x78) = uVar15;
          *(ulong *)(lVar18 + 0x80) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_e8);
          lVar18 = local_f0;
          *(undefined8 *)(lVar19 + 0xb8) = uVar15;
          *(ulong *)(lVar19 + 0xc0) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::startPos((TouchPoint *)&local_e8);
          lVar19 = local_f0;
          *(undefined8 *)(lVar18 + 0x58) = uVar15;
          *(ulong *)(lVar18 + 0x60) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::pos((TouchPoint *)&local_e8);
          lVar18 = local_f0;
          *(undefined8 *)(lVar19 + 0x98) = uVar15;
          *(ulong *)(lVar19 + 0xa0) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::startNormalizedPos((TouchPoint *)&local_e8);
          lVar19 = local_f0;
          *(undefined8 *)(lVar18 + 0x88) = uVar15;
          *(ulong *)(lVar18 + 0x90) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_e8);
          *(undefined8 *)(lVar19 + 200) = uVar15;
          *(ulong *)(lVar19 + 0xd0) = in_d1;
          dVar30 = (double)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_f0);
          if (dVar30 < 0.0) {
            *(undefined8 *)(local_f0 + 0xd8) = 0;
          }
          goto LAB_0020b9a8;
        }
      }
      else {
        FUN_0020e0c0(&local_c8,lVar18);
        lVar19 = FUN_001ffe30(&local_c8);
        if (lVar19 != 0) {
          pTVar17 = (TouchPoint *)(lVar18 + 0x20);
          FUN_0020daf4((TouchPoint *)&local_e8,pTVar17);
          lVar19 = local_f0;
          uVar15 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)&local_e8);
          lVar5 = local_f0;
          *(undefined8 *)(lVar19 + 0x78) = uVar15;
          *(ulong *)(lVar19 + 0x80) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_e8);
          lVar19 = local_f0;
          *(undefined8 *)(lVar5 + 0xb8) = uVar15;
          *(ulong *)(lVar5 + 0xc0) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::startPos((TouchPoint *)&local_e8);
          lVar5 = local_f0;
          *(undefined8 *)(lVar19 + 0x58) = uVar15;
          *(ulong *)(lVar19 + 0x60) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::pos((TouchPoint *)&local_e8);
          lVar19 = local_f0;
          *(undefined8 *)(lVar5 + 0x98) = uVar15;
          *(ulong *)(lVar5 + 0xa0) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::startNormalizedPos((TouchPoint *)&local_e8);
          lVar5 = local_f0;
          *(undefined8 *)(lVar19 + 0x88) = uVar15;
          *(ulong *)(lVar19 + 0x90) = in_d1;
          uVar15 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_e8);
          *(undefined8 *)(lVar5 + 200) = uVar15;
          *(ulong *)(lVar5 + 0xd0) = in_d1;
          dVar30 = (double)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_f0);
          if (dVar30 < 0.0) {
            *(undefined8 *)(local_f0 + 0xd8) = 0x3ff0000000000000;
          }
          iVar9 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_f0);
          if (iVar9 != 4) goto LAB_0020b8f0;
          fVar27 = (float)QTouchEvent::TouchPoint::velocity(pTVar17);
          fVar32 = (float)in_d1;
          fVar33 = fVar32;
          fVar28 = (float)QTouchEvent::TouchPoint::velocity((TouchPoint *)&local_f0);
          uVar34 = (long)(int)fVar27;
          if ((fVar27 != fVar28) || (in_d1 = in_d1 & 0xffffffff, uVar34 = in_d1, fVar32 != fVar33))
          {
            in_d1 = uVar34;
            uVar29 = QTouchEvent::TouchPoint::velocity((TouchPoint *)&local_f0);
            local_70 = (undefined **)CONCAT44((int)in_d1,uVar29);
            QTouchEvent::TouchPoint::setVelocity(pTVar17,(QVector2D *)&local_70);
            bVar3 = true;
          }
          goto LAB_0020b9a8;
        }
      }
LAB_0020ba40:
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_e8);
      FUN_001f57c8(&local_c8);
      iVar12 = iVar12 + 1;
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_f0);
    }
    if (*(int *)(local_108 + 0x14) != 0) {
      pNVar13 = (Node *)QHashData::firstNode(local_108);
      for (; pNVar13 != (Node *)pQVar25; pNVar13 = (Node *)QHashData::nextNode(pNVar13)) {
        local_100 = *(QObject **)(pNVar13 + 0x10);
        iVar12 = *(int *)(pNVar13 + 0x18);
        if (iVar12 == 4) {
          if (bVar3) {
            cVar7 = -0x3d;
            goto LAB_0020bb10;
          }
        }
        else {
          if (iVar12 == 8) {
            cVar7 = -0x3c;
          }
          else {
            cVar7 = (iVar12 != 1) + -0x3e;
          }
LAB_0020bb10:
          uVar34 = in_d1;
          if ((*(char *)(*(long *)(local_100 + 8) + 0x10c) == '\0') ||
             (cVar8 = (**(code **)(**(long **)(QCoreApplication::self + 8) + 0x48))(),
             uVar34 = in_d1, cVar8 != '\0')) {
            QTouchEvent::QTouchEvent
                      ((QTouchEvent *)&local_b8,cVar7,*(undefined8 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(pNVar13 + 0x18),
                       pNVar13 + 0x20);
            local_a0 = *(undefined8 *)(param_1 + 0x28);
            local_98 = local_100;
            iVar9 = FUN_001fa21c(&local_78);
            for (iVar12 = 0; iVar12 < iVar9; iVar12 = iVar12 + 1) {
              cVar8 = FUN_001f4c20(local_78);
              if (cVar8 != '\0') {
                uVar15 = FUN_001f3330(&local_78);
                uVar21 = QListData::detach((int)&local_78);
                uVar22 = FUN_001f3330(&local_78);
                uVar23 = FUN_001f3344(&local_78);
                FUN_00205810(uVar22,uVar23,uVar15);
                cVar8 = FUN_001f3758(uVar21);
                if (cVar8 == '\0') {
                  FUN_00205884(uVar21);
                }
              }
              pTVar17 = (TouchPoint *)FUN_0020da18(&local_78,iVar12);
              local_e8 = QTouchEvent::TouchPoint::screenPos(pTVar17);
              uStack_e0 = uVar34;
              local_c8 = (undefined8 *)FUN_001fa22c(&local_e8);
              FUN_0020da68(&local_70,&local_c8);
              local_d8 = (QHashData *)FUN_0020da94(&local_e8,&local_70);
              pQVar4 = local_100;
              uStack_d0 = uVar34;
              local_f0 = FUN_001fa22c(&local_e8);
              local_c8 = (undefined8 *)QWindow::mapFromGlobal((QWindow *)pQVar4,(QPoint *)&local_f0)
              ;
              FUN_0020da68(&local_70,&local_c8);
              lVar16 = *(long *)pTVar17;
              uVar15 = FUN_0020da80(&local_70,&local_d8);
              *(undefined8 *)(lVar16 + 0x18) = uVar15;
              *(ulong *)(lVar16 + 0x20) = uVar34;
              iVar11 = QTouchEvent::TouchPoint::state(pTVar17);
              pQVar4 = local_100;
              if (iVar11 == 1) {
                local_c8 = (undefined8 *)QTouchEvent::TouchPoint::startScreenPos(pTVar17);
                uStack_c0 = uVar34;
                local_f8 = FUN_001fa22c(&local_c8);
                local_f0 = QWindow::mapFromGlobal((QWindow *)pQVar4,(QPoint *)&local_f8);
                FUN_0020da68(&local_70,(QPoint *)&local_f0);
                lVar16 = *(long *)pTVar17;
                uVar15 = FUN_0020da80(&local_70,&local_d8);
                pQVar4 = local_100;
                *(undefined8 *)(lVar16 + 0x58) = uVar15;
                *(ulong *)(lVar16 + 0x60) = uVar34;
                local_c8 = (undefined8 *)QTouchEvent::TouchPoint::lastScreenPos(pTVar17);
                uStack_c0 = uVar34;
                local_f8 = FUN_001fa22c(&local_c8);
                local_f0 = QWindow::mapFromGlobal((QWindow *)pQVar4,(QPoint *)&local_f8);
                FUN_0020da68(&local_70,(QPoint *)&local_f0);
                lVar16 = *(long *)pTVar17;
                uVar15 = FUN_0020da80(&local_70,&local_d8);
                *(undefined8 *)(lVar16 + 0x98) = uVar15;
                *(ulong *)(lVar16 + 0xa0) = uVar34;
              }
            }
            QCoreApplication::sendSpontaneousEvent(local_100,(QEvent *)&local_b8);
            uVar10 = *(uint *)(param_1 + 0xc) & 1;
            in_d1 = uVar34;
            if (((((*(uint *)(param_1 + 0xc) & 1) == 0) && ((local_a6 >> 2 & 1) == 0)) &&
                (cVar8 = QCoreApplication::testAttribute(0xc), in_d1 = uVar34, cVar8 != '\0')) &&
               (uVar24 = QTouchDevice::capabilities(local_88), in_d1 = uVar34, (uVar24 & 0x40) == 0)
               ) {
              if (cVar7 == -0x3c) {
                uVar29 = 1;
                FUN_0020de24(self + 0x108);
                local_128 = 3;
                local_118 = 0;
              }
              else if (cVar7 == -0x3e) {
                pTVar17 = (TouchPoint *)FUN_0020da18(&local_78,0);
                m_fakeMouseSourcePointId = QTouchEvent::TouchPoint::id(pTVar17);
                uVar29 = 1;
                local_118 = 1;
                local_128 = 2;
              }
              else {
                uVar29 = 0;
                local_128 = 5;
                local_118 = 1;
              }
              for (; iVar12 = FUN_001fa21c(&local_78), in_d1 = uVar34, (int)uVar10 < iVar12;
                  uVar10 = uVar10 + 1) {
                pTVar17 = (TouchPoint *)FUN_0020da18(&local_78,uVar10);
                iVar12 = QTouchEvent::TouchPoint::id(pTVar17);
                lVar16 = self;
                if (iVar12 == m_fakeMouseSourcePointId) {
                  if (cVar7 != -0x3c) {
                    ppuVar31 = (undefined **)QTouchEvent::TouchPoint::pos(pTVar17);
                    uVar24 = uVar34;
                    local_60 = QTouchEvent::TouchPoint::screenPos(pTVar17);
                    pQVar4 = local_100;
                    local_70 = ppuVar31;
                    local_68 = uVar34;
                    local_58 = uVar24;
                    if (local_100 == (QObject *)0x0) {
                      local_50 = (QObject *)0x0;
                    }
                    else {
                      local_50 = (QObject *)
                                 QtSharedPointer::ExternalRefCountData::getAndRef(local_100);
                    }
                    uVar34 = uVar24;
                    pQStack_48 = pQVar4;
                    FUN_0020eb08(lVar16 + 0x108,&local_100,(MouseEvent *)&local_70);
                    FUN_001f57c8(&local_50);
                  }
                  pQVar4 = local_100;
                  uVar15 = *(undefined8 *)(param_1 + 0x28);
                  uVar21 = QTouchEvent::TouchPoint::pos(pTVar17);
                  uVar24 = uVar34;
                  uVar22 = QTouchEvent::TouchPoint::screenPos(pTVar17);
                  uVar2 = *(undefined4 *)(param_1 + 0x30);
                  in_d1 = uVar24;
                  FUN_0020db48((MouseEvent *)&local_70,pQVar4,uVar15,0x107);
                  local_10 = 0;
                  local_70 = &PTR_FUN_00485c58;
                  local_18 = local_118;
                  local_14 = 2;
                  local_8 = local_128;
                  local_68 = local_68 | 0x100000000;
                  local_40 = uVar2;
                  local_38 = uVar21;
                  local_30 = uVar34;
                  local_28 = uVar22;
                  local_20 = uVar24;
                  local_c = uVar29;
                  processMouseEvent((MouseEvent *)&local_70);
                  FUN_001fa9dc((MouseEvent *)&local_70);
                  break;
                }
              }
            }
            this = (QEvent *)&local_b8;
          }
          else {
            if (cVar7 != -0x3c) goto LAB_0020be04;
            this = (QEvent *)&local_70;
            local_b8 = &QListData::shared_null;
            QTouchEvent::QTouchEvent
                      ((QTouchEvent *)this,0xd1,*(undefined8 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x30),0,(QEvent *)&local_b8);
            FUN_001fa644((QEvent *)&local_b8);
            local_58 = *(ulong *)(param_1 + 0x28);
            local_50 = local_100;
            QCoreApplication::sendSpontaneousEvent(local_100,this);
          }
          QTouchEvent::~QTouchEvent((QTouchEvent *)this);
        }
LAB_0020be04:
      }
      for (iVar12 = 0; iVar9 = FUN_001fa21c(pTVar1), iVar12 < iVar9; iVar12 = iVar12 + 1) {
        pTVar17 = (TouchPoint *)FUN_0020da18(pTVar1,iVar12);
        QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_b8,pTVar17);
        iVar9 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_b8);
        if (iVar9 == 8) {
          ppuVar31 = *(undefined ***)(param_1 + 0x38);
          uVar29 = QTouchEvent::TouchPoint::id((TouchPoint *)&local_b8);
          local_68 = CONCAT44(local_68._4_4_,uVar29);
          local_70 = ppuVar31;
          FUN_0020e7dc(lVar14 + 0xf8,&local_70);
        }
        QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_b8);
      }
    }
    FUN_0020dea4(&local_108);
  }
  return;
}

