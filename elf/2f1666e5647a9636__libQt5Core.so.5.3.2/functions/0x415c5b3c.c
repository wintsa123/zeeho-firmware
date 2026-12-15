// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStateMachine::started、QStateMachine::stopped、QStateMachine::start、QStateMachine::stop、FUN_415c694c，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415c24b0，按多分支选择处理路径。
// 名称：FUN_415c5b3c
// 地址：0x415c5b3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c5b3c(QStateMachine *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  QVariant *pQVar3;
  undefined4 *puVar4;
  QStateMachinePrivate *pQVar5;
  int iVar6;
  QHashData *pQVar7;
  undefined4 uVar8;
  int iVar9;
  QObject *pQVar10;
  int iVar11;
  QListData *this;
  QAbstractState *pQVar12;
  QObject *pQVar13;
  QObject *pQStack_54;
  QAbstractState *pQStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  QList aQStack_44 [4];
  undefined *puStack_40;
  undefined4 uStack_3c;
  QList aQStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;

  switch(param_2) {
  case 0:
    QStateMachine::started(param_1,0);
    return;
  case 1:
    QStateMachine::stopped(param_1,0);
    return;
  case 2:
    QStateMachine::start(param_1);
    return;
  case 3:
    QStateMachine::stop(param_1);
    return;
  case 4:
    pQVar5 = *(QStateMachinePrivate **)(param_1 + 4);
    uVar8 = *(undefined4 *)(pQVar5 + 4);
    FUN_415c694c(pQVar5 + 0x78);
    FUN_415c5f58(pQVar5 + 0x7c);
    uStack_34 = *(undefined4 *)(pQVar5 + 0x7c);
    *(undefined1 **)(pQVar5 + 0x7c) = QListData::shared_null;
    FUN_415c64ca((QEvent *)&uStack_34);
    FUN_415c5f58(pQVar5 + 0x80);
    uStack_34 = *(undefined4 *)(pQVar5 + 0x80);
    *(undefined1 **)(pQVar5 + 0x80) = QListData::shared_null;
    FUN_415c64ca((QEvent *)&uStack_34);
    QStateMachinePrivate::clearHistory(pQVar5);
    QStateMachinePrivate::registerMultiThreadedSignalTransitions();
    *(undefined4 *)(pQVar5 + 0x6c) = 2;
    pQVar5[0x71] = (QStateMachinePrivate)0x1;
    pQStack_54 = (QObject *)QListData::shared_null;
    pQStack_50 = (QAbstractState *)QStateMachinePrivate::createInitialTransition();
    FUN_415c756e((QList *)&pQStack_54,&pQStack_50);
    QEvent::QEvent((QEvent *)&uStack_34,0);
    QStateMachinePrivate::executeTransitionContent(pQVar5,(QEvent *)&uStack_34,(QList *)&pQStack_54)
    ;
    puStack_4c = QListData::shared_null;
    puStack_48 = QHashData::shared_null;
    QStateMachinePrivate::computeStatesToEnter(aQStack_44,(QSet *)pQVar5);
    puStack_40 = QHashData::shared_null;
    QStateMachinePrivate::computePropertyAssignments((QList *)&uStack_3c,(QHash *)pQVar5);
    QStateMachinePrivate::selectAnimations(aQStack_38);
    *(undefined4 *)(pQVar5 + 0x74) = 0;
    QStateMachinePrivate::enterStates
              (pQVar5,(QEvent *)&uStack_34,(QList *)&puStack_4c,aQStack_44,(QSet *)&puStack_48,
               (QHash *)&uStack_3c,aQStack_38);
    if (pQStack_50 != (QAbstractState *)0x0) {
      (**(code **)(*(int *)pQStack_50 + 0x10))();
    }
    QStateMachine::started(uVar8,0);
    if (*(int *)(pQVar5 + 0x74) == 1) {
      pQVar5[0x71] = (QStateMachinePrivate)0x0;
      *(undefined4 *)(pQVar5 + 0x6c) = 0;
      QStateMachinePrivate::unregisterAllTransitions(pQVar5);
      FUN_415c89d0(pQVar5);
    }
    else {
      QStateMachinePrivate::_q_process(pQVar5);
    }
    FUN_414d5570(aQStack_38);
    FUN_415c6464((QList *)&uStack_3c);
    FUN_415c642c(&puStack_40);
    FUN_415c64fa(aQStack_44);
    FUN_415c621c((QSet *)&puStack_48);
    FUN_415c64fa((QList *)&puStack_4c);
    QEvent::~QEvent((QEvent *)&uStack_34);
    FUN_415c6526((QList *)&pQStack_54);
    return;
  case 5:
    QStateMachinePrivate::_q_process(*(QStateMachinePrivate **)(param_1 + 4));
    return;
  case 6:
    break;
  case 7:
    iVar6 = *(int *)(param_1 + 4);
    uVar8 = **(undefined4 **)(param_3 + 8);
    uStack_3c = **(undefined4 **)(param_3 + 4);
    iVar11 = iVar6 + 0xe4;
    pQVar13 = *(QObject **)(iVar6 + 4);
    FUN_414de02c(aQStack_38,iVar6 + 0xec);
    FUN_415c7634(iVar11);
    piVar1 = (int *)FUN_415c770c(iVar11,&uStack_3c,0);
    iVar9 = *piVar1;
    FUN_415c7634(iVar11);
    if (iVar9 != *(int *)(iVar6 + 0xe4)) {
      iVar2 = QObject::startTimer(pQVar13,uVar8,1);
      *(int *)(iVar9 + 0x10) = iVar2;
      if (iVar2 != 0) {
        FUN_415c7864(iVar6 + 0xe8,iVar9 + 0x10,&uStack_3c);
        goto LAB_415c24b0;
      }
      uStack_34 = 1;
      uStack_30 = 0x5ed;
      pcStack_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
      ;
      uStack_28 = "void QStateMachinePrivate::_q_startDelayedEventTimer(int, int)";
      QMessageLogger::warning
                ((char *)&uStack_34,
                 "QStateMachine::postDelayedEvent: failed to start timer (id=%d, delay=%d)",
                 uStack_3c,uVar8);
      FUN_415c7684(iVar11,iVar9);
    }
    FUN_415c6000(iVar6 + 0xd0,uStack_3c);
LAB_415c24b0:
    FUN_415c12e4(aQStack_38);
    return;
  case 8:
    iVar6 = *(int *)(param_1 + 4);
    uVar8 = **(undefined4 **)(param_3 + 4);
    QObject::killTimer(*(QObject **)(iVar6 + 4),**(int **)(param_3 + 8));
    FUN_414de02c(aQStack_38 + 0x24,iVar6 + 0xec);
    FUN_415c6000(iVar6 + 0xd0,uVar8);
    FUN_415c12e4(aQStack_38 + 0x24);
    return;
  default:
    return;
  }
  pQVar5 = *(QStateMachinePrivate **)(param_1 + 4);
  pQVar10 = *(QObject **)(pQVar5 + 4);
  pQVar13 = (QObject *)QObject::sender();
  pQStack_54 = (QObject *)
               QMetaObject::cast((QMetaObject *)&QAbstractAnimation::staticMetaObject,pQVar13);
  QObject::disconnect(pQStack_54,"2finished()",pQVar10,"1_q_animationFinished()");
  piVar1 = (int *)FUN_415c81f2(pQVar5 + 0xb0,&pQStack_54,0);
  if (*piVar1 != *(int *)(pQVar5 + 0xb0)) {
    pQVar3 = (QVariant *)
             QMetaObject::cast((QMetaObject *)&QVariantAnimation::staticMetaObject,pQStack_54);
    puStack_40 = (undefined *)0x80000000;
    puStack_48 = (undefined1 *)0x0;
    QVariantAnimation::setEndValue(pQVar3);
    QVariant::~QVariant((QVariant *)&puStack_48);
    if (*(int *)(*(int *)(pQVar5 + 0xb0) + 0xc) != 0) {
      FUN_415c3354(pQVar5 + 0xb0,&pQStack_54);
    }
  }
  if (*(int *)(*(int *)(pQVar5 + 0xac) + 0xc) != 0) {
    FUN_415c70f4(pQVar5 + 0xac);
    puVar4 = (undefined4 *)FUN_415c7144(pQVar5 + 0xac,&pQStack_54,0);
    pQVar7 = (QHashData *)*puVar4;
    if (pQVar7 != *(QHashData **)(pQVar5 + 0xac)) {
      uVar8 = *(undefined4 *)pQVar7;
      pQVar12 = *(QAbstractState **)(pQVar7 + 0xc);
      QHashData::freeNode(*(QHashData **)(pQVar5 + 0xac),pQVar7);
      *puVar4 = uVar8;
      pQVar7 = *(QHashData **)(pQVar5 + 0xac);
      *(int *)(pQVar7 + 0xc) = *(int *)(pQVar7 + 0xc) + -1;
      QHashData::hasShrunk(pQVar7);
      goto LAB_415c3882;
    }
  }
  pQVar12 = (QAbstractState *)0x0;
LAB_415c3882:
  pQStack_50 = pQVar12;
  FUN_415c721c((QVariant *)&puStack_48,pQVar5 + 0xa8,&pQStack_54);
  FUN_415c7e7e((QVariant *)&puStack_48);
  if (((uint)uStack_28 & 0xff) == 0) {
    puStack_4c = QListData::shared_null;
    FUN_415c6730((QList *)&puStack_4c,&pQStack_50);
    pQVar13 = (QObject *)FUN_414d7c6a((QVariant *)&puStack_48);
    QStateMachinePrivate::unregisterRestorables
              (pQVar5,(QList *)&puStack_4c,pQVar13,(QByteArray *)&puStack_40);
    FUN_415c64fa((QList *)&puStack_4c);
  }
  pQVar5 = pQVar5 + 0xa4;
  FUN_415c72ec(pQVar5);
  piVar1 = (int *)FUN_415c6adc(pQVar5,&pQStack_50,0);
  iVar9 = *piVar1;
  this = (QListData *)(iVar9 + 0xc);
  iVar6 = FUN_414d54e6(this,&pQStack_54,0);
  if ((-1 < iVar6) &&
     (iVar6 < *(int *)(*(int *)(iVar9 + 0xc) + 0xc) - *(int *)(*(int *)(iVar9 + 0xc) + 8))) {
    FUN_415c7db4(this);
    QListData::remove(this,iVar6);
  }
  if (*(int *)(*(int *)(iVar9 + 0xc) + 0xc) == *(int *)(*(int *)(iVar9 + 0xc) + 8)) {
    FUN_415c733c(pQVar5,iVar9);
    iVar6 = QStateMachinePrivate::toStandardState(pQStack_50);
    uVar8 = 0;
    if (iVar6 != 0) {
      uVar8 = *(undefined4 *)(iVar6 + 4);
    }
    FUN_415c89da(uVar8);
  }
  FUN_415c65d6((QVariant *)&puStack_48);
  return;
}
