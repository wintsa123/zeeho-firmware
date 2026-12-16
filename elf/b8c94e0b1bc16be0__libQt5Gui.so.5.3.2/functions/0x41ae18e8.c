// 功能：实现 processTouchEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processTouchEvent、QTouchEvent::QTouchEvent、FUN_41ad9e36、QHashData::firstNode、QHashData::nextNode，操作全局量 PTR_FUN_41ada09c_1_41bf0b7c、LAB_41ae1dde，根据条件分支处理，包含循环遍历。
// 名称：processTouchEvent
// 地址：0x41ae18e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processTouchEvent(QWindowSystemInterfacePrivate::TouchEvent*) */

void QGuiApplicationPrivate::processTouchEvent(TouchEvent *param_1)

{
  QObject *pQVar1;
  QHashData *pQVar2;
  Node *pNVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  TouchPoint *pTVar8;
  undefined4 *puVar9;
  QEvent *this;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  QHashData *pQVar15;
  undefined4 uVar16;
  undefined **ppuVar17;
  int iVar18;
  float fVar19;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined8 uVar20;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float fVar21;
  int local_f0;
  QHashData *local_d0;
  QObject *local_cc;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  int local_b8 [2];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  byte local_96;
  undefined4 local_90;
  QObject *local_8c;
  QTouchDevice *local_84;
  int local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  QObject *local_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  uint local_48;
  undefined4 local_44;

  iVar4 = self;
  iVar10 = *(int *)(param_1 + 0x28);
  modifier_buttons = *(undefined4 *)(param_1 + 0x1c);
  if (iVar10 == 0xd1) {
    local_78._0_4_ = (undefined **)&QListData::shared_null;
    QTouchEvent::QTouchEvent
              ((QTouchEvent *)&local_a0,0xd1,*(undefined4 *)(param_1 + 0x20),modifier_buttons,0,
               (MouseEvent *)&local_78);
    FUN_41ad9e36((MouseEvent *)&local_78);
    local_90 = *(undefined4 *)(param_1 + 0x18);
    pQVar15 = *(QHashData **)(self + 0x7c);
    pNVar3 = (Node *)QHashData::firstNode(pQVar15);
    local_b0._0_4_ = (QHashData *)&QHashData::shared_null;
    for (; pQVar2 = (QHashData *)local_b0, pQVar15 != (QHashData *)pNVar3;
        pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
      local_a8._0_4_ = (float)FUN_41ae3b82(pNVar3 + 0x10);
      if ((float)local_a8 != 0.0) {
        FUN_41ae42cc((MouseEvent *)&local_78,&local_b0,&local_a8);
      }
    }
    for (pNVar3 = (Node *)QHashData::firstNode((QHashData *)local_b0); pQVar2 != (QHashData *)pNVar3
        ; pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
      local_8c = *(QObject **)(pNVar3 + 8);
      QCoreApplication::sendSpontaneousEvent(*(QObject **)(pNVar3 + 8),(QEvent *)&local_a0);
    }
    pQVar15 = *(QHashData **)(self + 0x84);
    if ((*(int *)(pQVar15 + 0xc) != 0) && (param_1[8] == (TouchEvent)0x0)) {
      for (pNVar3 = (Node *)QHashData::firstNode(pQVar15); pQVar15 != (QHashData *)pNVar3;
          pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
        iVar4 = FUN_41ae3b82(pNVar3 + 0x1c);
        if (iVar4 != 0) {
          uVar13 = *(undefined4 *)(param_1 + 0x1c);
          FUN_41ae3624((MouseEvent *)&local_78,iVar4,*(undefined4 *)(param_1 + 0x18),0x107);
          local_58._0_4_ = *(undefined4 *)(pNVar3 + 0xc);
          local_58._4_4_ = *(undefined4 *)(pNVar3 + 0x10);
          local_78._0_4_ = &PTR_FUN_41ada09c_1_41bf0b7c;
          local_50._0_4_ = *(undefined4 *)(pNVar3 + 0x14);
          local_50._4_4_ = *(undefined4 *)(pNVar3 + 0x18);
          local_48 = 0;
          local_44 = 2;
          local_70._0_4_ = (float)CONCAT31(local_70._1_3_,1);
          local_5c = uVar13;
          processMouseEvent((MouseEvent *)&local_78);
          FUN_41ada09c((MouseEvent *)&local_78);
        }
      }
      local_78._0_4_ = *(undefined ***)(self + 0x84);
      *(undefined4 **)(self + 0x84) = &QHashData::shared_null;
      FUN_41ae37b4((MouseEvent *)&local_78);
    }
    local_78._0_4_ = *(undefined ***)(self + 0x7c);
    *(undefined4 **)(self + 0x7c) = &QHashData::shared_null;
    FUN_41ae3784((MouseEvent *)&local_78);
    *(undefined4 *)(self + 0x80) = *(undefined4 *)(param_1 + 0x28);
    iVar4 = FUN_41ad6ab4((QHashData *)local_b0 + 8);
    if (iVar4 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)(QHashData *)local_b0);
    }
    QTouchEvent::~QTouchEvent((QTouchEvent *)&local_a0);
  }
  else if ((*(int *)(self + 0x80) != 0xd1) || (iVar10 == 0xc2)) {
    iVar18 = 0;
    *(int *)(self + 0x80) = iVar10;
    iVar10 = FUN_41ae3b82(param_1 + 0xc);
    local_d0 = (QHashData *)&QHashData::shared_null;
    while( true ) {
      pQVar15 = local_d0;
      iVar11 = *(int *)(param_1 + 0x24);
      if (*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8) <= iVar18) break;
      QTouchEvent::TouchPoint::TouchPoint
                ((TouchPoint *)&local_c0,
                 (TouchPoint *)(iVar11 + 0x10 + (*(int *)(iVar11 + 8) + iVar18) * 4));
      local_c0._0_4_ = FUN_41ae38c0((int)local_c0);
      local_b0._0_4_ = (QHashData *)0x0;
      local_b0._4_4_ = 0;
      QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)local_b8,-1);
      iVar11 = *(int *)(param_1 + 0x20);
      local_a8._4_4_ = (float)QTouchEvent::TouchPoint::id((TouchPoint *)&local_c0);
      local_a8._0_4_ = (float)iVar11;
      iVar11 = FUN_41ae43c4(iVar4 + 0x7c,&local_a8);
      iVar5 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_c0);
      if (iVar5 == 1) {
        iVar5 = QTouchDevice::type(*(QTouchDevice **)(param_1 + 0x20));
        if (iVar5 == 1) {
          if (*(int *)(*(QHashData **)(iVar4 + 0x7c) + 0xc) == 0) {
            local_78._0_4_ = (undefined **)0x0;
            local_78._4_4_ = 0.0;
          }
          else {
            iVar5 = QHashData::firstNode(*(QHashData **)(iVar4 + 0x7c));
            FUN_41ae36d4((QPoint *)&local_78,iVar5 + 0x10);
          }
          FUN_41ae3890(&local_b0,(QPoint *)&local_78);
          FUN_41ad7864((QPoint *)&local_78);
        }
        iVar5 = FUN_41ae3b82(&local_b0);
        if (iVar5 == 0) {
          if (iVar10 == 0) {
            uVar20 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_c0);
            local_a0 = uVar20;
            FUN_41ade3e0((QPoint *)&local_78,&local_a0);
            iVar10 = QGuiApplication::topLevelAt((QPoint *)&local_78);
            if (iVar10 == 0) goto LAB_41ae1dde;
          }
          FUN_41ae3cea(&local_b0,iVar10);
        }
        FUN_41ae3890(iVar11,&local_b0);
        iVar5 = (int)local_c0;
        uVar20 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_c0);
        iVar12 = (int)local_c0;
        *(undefined8 *)(iVar5 + 0x54) = uVar20;
        uVar20 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)&local_c0);
        iVar5 = (int)local_c0;
        *(undefined8 *)(iVar12 + 0x74) = uVar20;
        uVar20 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_c0);
        iVar12 = (int)local_c0;
        *(undefined8 *)(iVar5 + 0x5c) = uVar20;
        uVar20 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)&local_c0);
        *(undefined8 *)(iVar12 + 0x7c) = uVar20;
        fVar19 = (float)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_c0);
        if (fVar19 < 0.0) {
          *(undefined4 *)((int)local_c0 + 0x84) = 0x3f800000;
        }
LAB_41ae1cb4:
        FUN_41ae35fc(iVar11 + 0x10,(TouchPoint *)&local_c0);
LAB_41ae1d62:
        iVar11 = (int)local_c0;
        QTouchEvent::TouchPoint::screenRect((TouchPoint *)&local_c0);
        iVar5 = (int)local_c0;
        *(undefined4 *)(iVar11 + 0x1c) = extraout_s0;
        *(undefined4 *)(iVar11 + 0x20) = extraout_s1;
        *(undefined4 *)(iVar11 + 0x24) = extraout_s2;
        *(undefined4 *)(iVar11 + 0x28) = extraout_s3;
        uVar20 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)&local_c0);
        iVar11 = (int)local_c0;
        *(undefined8 *)(iVar5 + 0x4c) = uVar20;
        uVar20 = QTouchEvent::TouchPoint::lastScreenPos((TouchPoint *)&local_c0);
        *(undefined8 *)(iVar11 + 0x6c) = uVar20;
        local_78._0_4_ = (undefined **)FUN_41ae3b82(&local_b0);
        puVar6 = (uint *)FUN_41ae3d58(&local_d0,(TouchPoint *)&local_78);
        uVar7 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_c0);
        *puVar6 = *puVar6 | uVar7;
        if (*(uint *)puVar6[1] < 2) {
          QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_78,(TouchPoint *)&local_c0);
          puVar9 = (undefined4 *)QListData::append();
          *puVar9 = (undefined **)local_78;
        }
        else {
          pTVar8 = (TouchPoint *)FUN_41ada57e(puVar6 + 1,0x7fffffff,1);
          QTouchEvent::TouchPoint::TouchPoint(pTVar8,(TouchPoint *)&local_c0);
        }
      }
      else if (iVar5 == 8) {
        FUN_41ae3890(&local_b0,iVar11);
        iVar5 = FUN_41ae3b82(&local_b0);
        if (iVar5 != 0) {
          FUN_41ae35fc((TouchPoint *)local_b8,iVar11 + 0x10);
          iVar11 = (int)local_c0;
          uVar20 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)local_b8);
          iVar5 = (int)local_c0;
          *(undefined8 *)(iVar11 + 0x54) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)local_b8);
          iVar11 = (int)local_c0;
          *(undefined8 *)(iVar5 + 0x74) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::startPos((TouchPoint *)local_b8);
          iVar5 = (int)local_c0;
          *(undefined8 *)(iVar11 + 0x44) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::pos((TouchPoint *)local_b8);
          iVar11 = (int)local_c0;
          *(undefined8 *)(iVar5 + 100) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::startNormalizedPos((TouchPoint *)local_b8);
          iVar5 = (int)local_c0;
          *(undefined8 *)(iVar11 + 0x5c) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)local_b8);
          *(undefined8 *)(iVar5 + 0x7c) = uVar20;
          fVar19 = (float)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_c0);
          if (fVar19 < 0.0) {
            *(undefined4 *)((int)local_c0 + 0x84) = 0;
          }
          goto LAB_41ae1d62;
        }
      }
      else {
        FUN_41ae3890(&local_b0,iVar11);
        iVar5 = FUN_41ae3b82(&local_b0);
        if (iVar5 != 0) {
          FUN_41ae35fc((TouchPoint *)local_b8,iVar11 + 0x10);
          iVar5 = (int)local_c0;
          uVar20 = QTouchEvent::TouchPoint::startScreenPos((TouchPoint *)local_b8);
          iVar12 = (int)local_c0;
          *(undefined8 *)(iVar5 + 0x54) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::screenPos((TouchPoint *)local_b8);
          iVar5 = (int)local_c0;
          *(undefined8 *)(iVar12 + 0x74) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::startPos((TouchPoint *)local_b8);
          iVar12 = (int)local_c0;
          *(undefined8 *)(iVar5 + 0x44) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::pos((TouchPoint *)local_b8);
          iVar5 = (int)local_c0;
          *(undefined8 *)(iVar12 + 100) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::startNormalizedPos((TouchPoint *)local_b8);
          iVar12 = (int)local_c0;
          *(undefined8 *)(iVar5 + 0x5c) = uVar20;
          uVar20 = QTouchEvent::TouchPoint::normalizedPos((TouchPoint *)local_b8);
          *(undefined8 *)(iVar12 + 0x7c) = uVar20;
          fVar19 = (float)QTouchEvent::TouchPoint::pressure((TouchPoint *)&local_c0);
          if (fVar19 < 0.0) {
            *(undefined4 *)((int)local_c0 + 0x84) = 0x3f800000;
          }
          iVar5 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_c0);
          if (iVar5 != 4) goto LAB_41ae1cb4;
          goto LAB_41ae1d62;
        }
      }
LAB_41ae1dde:
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)local_b8);
      FUN_41ad7864(&local_b0);
      QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_c0);
      iVar18 = iVar18 + 1;
    }
    if (*(int *)(local_d0 + 0xc) != 0) {
      pNVar3 = (Node *)QHashData::firstNode(local_d0);
      uVar20 = local_a0;
      while (local_a0._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20), local_a0 = uVar20,
            pNVar3 != (Node *)pQVar15) {
        iVar10 = *(int *)(pNVar3 + 0xc);
        local_cc = *(QObject **)(pNVar3 + 8);
        if (iVar10 != 4) {
          if (iVar10 == 8) {
            iVar10 = 0xc4;
          }
          else if (iVar10 == 1) {
            iVar10 = 0xc2;
          }
          else {
            iVar10 = 0xc3;
          }
          if (*(char *)(*(int *)(local_cc + 4) + 0xb8) == '\0') {
            QTouchEvent::QTouchEvent
                      ((QTouchEvent *)&local_a0,iVar10,*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(pNVar3 + 0xc),pNVar3 + 0x10);
            local_90 = *(undefined4 *)(param_1 + 0x18);
            local_8c = local_cc;
            iVar11 = *(int *)(local_7c + 8);
            iVar18 = *(int *)(local_7c + 0xc);
            for (local_f0 = 0; local_f0 < iVar18 - iVar11; local_f0 = local_f0 + 1) {
              FUN_41ae3e30(&local_7c);
              iVar12 = local_7c + 0x10;
              iVar14 = local_f0 + *(int *)(local_7c + 8);
              pTVar8 = (TouchPoint *)(iVar12 + iVar14 * 4);
              QTouchEvent::TouchPoint::screenRect(pTVar8);
              local_c8 = extraout_s0_00 + extraout_s2_00 * 0.5;
              local_c4 = extraout_s3_00 * 0.5 + extraout_s1_00;
              local_78._0_4_ = (undefined **)extraout_s0_00;
              local_78._4_4_ = extraout_s1_00;
              local_70._0_4_ = extraout_s2_00;
              local_70._4_4_ = extraout_s3_00;
              FUN_41ade3e0((QPoint *)&local_b0,&local_c8);
              FUN_41ae3544(&local_a8,(QPoint *)&local_b0);
              fVar21 = local_c8 - (float)local_a8;
              fVar19 = local_c4 - local_a8._4_4_;
              FUN_41ade3e0(local_b8,&local_c8);
              QWindow::mapFromGlobal((QPoint *)&local_b0);
              FUN_41ae3544(&local_a8,(QPoint *)&local_b0);
              iVar5 = *(int *)(iVar12 + iVar14 * 4);
              local_78._0_4_ = (undefined **)((fVar21 + (float)local_a8) - extraout_s2_00 * 0.5);
              local_78._4_4_ = (fVar19 + local_a8._4_4_) - extraout_s3_00 * 0.5;
              *(undefined ***)(iVar5 + 0xc) = (undefined **)local_78;
              *(float *)(iVar5 + 0x10) = local_78._4_4_;
              *(float *)(iVar5 + 0x14) = (float)local_70;
              *(float *)(iVar5 + 0x18) = local_70._4_4_;
              iVar5 = QTouchEvent::TouchPoint::state(pTVar8);
              if (iVar5 == 1) {
                uVar20 = QTouchEvent::TouchPoint::startScreenPos(pTVar8);
                local_c0 = uVar20;
                FUN_41ade3e0(local_b8,&local_c0);
                QWindow::mapFromGlobal((QPoint *)&local_b0);
                FUN_41ae3544(&local_a8,(QPoint *)&local_b0);
                iVar5 = *(int *)(iVar12 + iVar14 * 4);
                *(float *)(iVar5 + 0x48) = fVar19 + local_a8._4_4_;
                *(float *)(iVar5 + 0x44) = (float)local_a8 + fVar21;
                uVar20 = QTouchEvent::TouchPoint::lastScreenPos(pTVar8);
                local_c0 = uVar20;
                FUN_41ade3e0(local_b8,&local_c0);
                QWindow::mapFromGlobal((QPoint *)&local_b0);
                FUN_41ae3544(&local_a8,(QPoint *)&local_b0);
                iVar5 = *(int *)(iVar12 + iVar14 * 4);
                *(float *)(iVar5 + 0x68) = fVar19 + local_a8._4_4_;
                *(float *)(iVar5 + 100) = (float)local_a8 + fVar21;
              }
            }
            QCoreApplication::sendSpontaneousEvent(local_cc,(QEvent *)&local_a0);
            if ((param_1[8] == (TouchEvent)0x0) && (-1 < (int)((uint)local_96 << 0x1d))) {
              iVar18 = synthesizeMouseFromTouchEventsEnabled();
              if (iVar18 != 0) {
                iVar18 = QTouchDevice::type(local_84);
                if (iVar18 != 1) {
                  if (iVar10 == 0xc4) {
                    local_78._0_4_ = *(undefined ***)(self + 0x84);
                    *(undefined4 **)(self + 0x84) = &QHashData::shared_null;
                    FUN_41ae37b4(&local_78);
                  }
                  FUN_41ad9dce(local_b8,&local_7c);
                  if (iVar10 == 0xc2) {
                    FUN_41ae3e30(local_b8);
                    m_fakeMouseSourcePointId =
                         QTouchEvent::TouchPoint::id
                                   ((TouchPoint *)
                                    (local_b8[0] + 0x10 + *(int *)(local_b8[0] + 8) * 4));
                  }
                  for (iVar18 = 0; iVar18 < *(int *)(local_b8[0] + 0xc) - *(int *)(local_b8[0] + 8);
                      iVar18 = iVar18 + 1) {
                    pTVar8 = (TouchPoint *)
                             (local_b8[0] + 0x10 + (*(int *)(local_b8[0] + 8) + iVar18) * 4);
                    iVar5 = QTouchEvent::TouchPoint::id(pTVar8);
                    iVar11 = self;
                    if (iVar5 == m_fakeMouseSourcePointId) {
                      if (iVar10 != 0xc4) {
                        uVar20 = QTouchEvent::TouchPoint::pos(pTVar8);
                        local_b0 = uVar20;
                        local_70 = QTouchEvent::TouchPoint::screenPos(pTVar8);
                        pQVar1 = local_cc;
                        uVar13 = 0;
                        local_a8 = local_70;
                        local_78 = local_b0;
                        if (local_cc != (QObject *)0x0) {
                          uVar13 = QtSharedPointer::ExternalRefCountData::getAndRef(local_cc);
                        }
                        local_64 = pQVar1;
                        local_68 = uVar13;
                        FUN_41ae3ec0(iVar11 + 0x84,&local_cc,&local_78);
                        FUN_41ad7864(&local_68);
                      }
                      pQVar1 = local_cc;
                      uVar16 = *(undefined4 *)(param_1 + 0x18);
                      uVar20 = QTouchEvent::TouchPoint::pos(pTVar8);
                      local_b0 = uVar20;
                      uVar20 = QTouchEvent::TouchPoint::screenPos(pTVar8);
                      uVar13 = *(undefined4 *)(param_1 + 0x1c);
                      local_a8 = uVar20;
                      FUN_41ae3624((MouseEvent *)&local_78,pQVar1,uVar16,0x107);
                      local_78._0_4_ = &PTR_FUN_41ada09c_1_41bf0b7c;
                      local_48 = (uint)(iVar10 != 0xc4);
                      local_44 = 0;
                      local_70._0_4_ = (float)CONCAT31(local_70._1_3_,1);
                      local_5c = uVar13;
                      local_58 = local_b0;
                      local_50 = local_a8;
                      processMouseEvent((MouseEvent *)&local_78);
                      FUN_41ada09c((MouseEvent *)&local_78);
                      break;
                    }
                  }
                  FUN_41ad9e36(local_b8);
                }
              }
            }
            this = (QEvent *)&local_a0;
          }
          else {
            if (iVar10 != 0xc4) goto LAB_41ae1e96;
            local_a0._0_4_ = &QListData::shared_null;
            QTouchEvent::QTouchEvent
                      ((QTouchEvent *)&local_78,0xd1,*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x1c),0,(QTouchEvent *)&local_a0);
            FUN_41ad9e36((QTouchEvent *)&local_a0);
            local_68 = *(undefined4 *)(param_1 + 0x18);
            local_64 = local_cc;
            QCoreApplication::sendSpontaneousEvent(local_cc,(QEvent *)&local_78);
            this = (QEvent *)&local_78;
          }
          QTouchEvent::~QTouchEvent((QTouchEvent *)this);
          uVar20 = local_a0;
        }
LAB_41ae1e96:
        local_a0 = uVar20;
        pNVar3 = (Node *)QHashData::nextNode(pNVar3);
        uVar20 = local_a0;
      }
      iVar10 = 0;
      while( true ) {
        iVar18 = *(int *)(param_1 + 0x24);
        if (*(int *)(iVar18 + 0xc) - *(int *)(iVar18 + 8) <= iVar10) break;
        QTouchEvent::TouchPoint::TouchPoint
                  ((TouchPoint *)&local_a0,
                   (TouchPoint *)(iVar18 + 0x10 + (*(int *)(iVar18 + 8) + iVar10) * 4));
        iVar18 = QTouchEvent::TouchPoint::state((TouchPoint *)&local_a0);
        if (iVar18 == 8) {
          ppuVar17 = *(undefined ***)(param_1 + 0x20);
          local_78._4_4_ = (float)QTouchEvent::TouchPoint::id((TouchPoint *)&local_a0);
          local_78._0_4_ = ppuVar17;
          FUN_41ae3c52(iVar4 + 0x7c,&local_78);
        }
        iVar10 = iVar10 + 1;
        QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_a0);
      }
    }
    FUN_41ae37e4(&local_d0);
  }
  return;
}
