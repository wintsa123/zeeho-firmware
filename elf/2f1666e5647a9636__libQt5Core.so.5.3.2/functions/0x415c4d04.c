// 功能：实现 _q_process：解析输入并执行相应处理流程；调用 QStateMachinePrivate::_q_process、operator_new、QEvent::QEvent、selectTransitions、FUN_415c63fc，操作全局量 LAB_415c4d2a，根据条件分支处理，包含循环遍历。
// 名称：_q_process
// 地址：0x415c4d04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::_q_process() */

void __thiscall QStateMachinePrivate::_q_process(QStateMachinePrivate *this)

{
  undefined1 *puVar1;
  QEvent *pQVar2;
  int iVar3;
  int *piVar4;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c [2];

  piVar4 = *(int **)(this + 4);
  *(undefined2 *)(this + 0x70) = 1;
  do {
    if (this[0x72] != (QStateMachinePrivate)0x0) {
      this[0x70] = (QStateMachinePrivate)0x0;
      goto LAB_415c4d2a;
    }
    local_3c = QHashData::shared_null;
    pQVar2 = operator_new(0xc);
    QEvent::QEvent(pQVar2,0);
    selectTransitions((QEvent *)&puStack_38);
    puVar1 = local_3c;
    local_2c[0] = QHashData::shared_null;
    local_3c = puStack_38;
    puStack_38 = puVar1;
    FUN_415c63fc((QList *)local_2c);
    FUN_415c63fc((QEvent *)&puStack_38);
    if (*(int *)(local_3c + 0xc) == 0) {
      (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
      if ((*(int *)(local_3c + 0xc) == 0) &&
         (pQVar2 = (QEvent *)dequeueInternalEvent(), pQVar2 != (QEvent *)0x0)) {
        selectTransitions((QEvent *)&local_34);
        puVar1 = local_34;
        local_2c[0] = QHashData::shared_null;
        local_34 = local_3c;
        local_3c = puVar1;
        FUN_415c63fc((QList *)local_2c);
        FUN_415c63fc((QEvent *)&local_34);
        if (*(int *)(local_3c + 0xc) == 0) {
          (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
          pQVar2 = (QEvent *)0x0;
        }
      }
      else {
        pQVar2 = (QEvent *)0x0;
      }
    }
    if (*(int *)(local_3c + 0xc) == 0) {
      pQVar2 = (QEvent *)dequeueExternalEvent();
      if (pQVar2 == (QEvent *)0x0) {
        iVar3 = isInternalEventQueueEmpty();
        if (iVar3 != 0) {
          this[0x70] = (QStateMachinePrivate)0x0;
          *(undefined4 *)(this + 0x74) = 0;
        }
      }
      else {
        selectTransitions((QEvent *)&local_30);
        puVar1 = local_30;
        local_30 = local_3c;
        local_2c[0] = QHashData::shared_null;
        local_3c = puVar1;
        FUN_415c63fc((QList *)local_2c);
        FUN_415c63fc((QEvent *)&local_30);
        if (*(int *)(local_3c + 0xc) == 0) {
          (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
          pQVar2 = (QEvent *)0x0;
        }
      }
    }
    if (*(int *)(local_3c + 0xc) != 0) {
      (**(code **)(*piVar4 + 0x40))(piVar4,pQVar2);
      FUN_415c75a4((QList *)local_2c,&local_3c);
      microstep(this,pQVar2,(QList *)local_2c);
      FUN_415c6526((QList *)local_2c);
      (**(code **)(*piVar4 + 0x44))(piVar4,pQVar2);
    }
    if (pQVar2 != (QEvent *)0x0) {
      (**(code **)(*(int *)pQVar2 + 4))(pQVar2);
    }
    FUN_415c63fc(&local_3c);
  } while (this[0x70] != (QStateMachinePrivate)0x0);
  if (this[0x72] == (QStateMachinePrivate)0x0) {
    if (*(int *)(this + 0x74) == 1) {
      *(undefined4 *)(this + 0x6c) = 0;
      cancelAllDelayedEvents();
      unregisterAllTransitions(this);
      FUN_415c89d0(this);
      return;
    }
    if (*(int *)(this + 0x74) != 2) {
      return;
    }
  }
  else {
LAB_415c4d2a:
    this[0x72] = (QStateMachinePrivate)0x0;
    *(undefined4 *)(this + 0x74) = 2;
  }
  *(undefined4 *)(this + 0x6c) = 0;
  cancelAllDelayedEvents();
  unregisterAllTransitions(this);
  QStateMachine::stopped(piVar4,0);
  return;
}
