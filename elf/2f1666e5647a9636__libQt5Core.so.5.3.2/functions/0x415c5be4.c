// 功能：实现 event：处理相关业务逻辑；调用 QStateMachine::event、FUN_414de02c、FUN_415c12e4、QMutex::lock、FUN_415c77d0，操作全局量 LAB_415c5cc0、LAB_415c5c28，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x415c5be4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::event(QEvent*) */

undefined4 QStateMachine::event(QEvent *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QEvent *in_r1;
  QHashData *pQVar3;
  QEvent *in_r2;
  QStateMachinePrivate *this;
  QEvent *pQVar4;
  QEvent *local_30;
  QEvent *local_2c;
  QEvent *local_28 [2];

  local_30 = param_1;
  local_2c = in_r1;
  if (*(short *)(in_r1 + 8) != 1) goto LAB_415c5cc0;
  this = *(QStateMachinePrivate **)(param_1 + 4);
  local_30 = *(QEvent **)(in_r1 + 0xc);
  if (*(int *)(this + 0x6c) != 2) {
    FUN_414de02c(local_28,this + 0xec);
    FUN_415c12e4(local_28);
    return 1;
  }
  local_28[0] = in_r2;
  QMutex::lock();
  if (*(int *)(*(int *)(this + 0xe8) + 0xc) == 0) {
LAB_415c5c28:
    pQVar4 = (QEvent *)0x0;
  }
  else {
    FUN_415c77d0(this + 0xe8);
    puVar1 = (undefined4 *)FUN_415c7820(this + 0xe8,&local_30,0);
    pQVar3 = (QHashData *)*puVar1;
    if (pQVar3 == *(QHashData **)(this + 0xe8)) goto LAB_415c5c28;
    uVar2 = *(undefined4 *)pQVar3;
    pQVar4 = *(QEvent **)(pQVar3 + 0xc);
    QHashData::freeNode(*(QHashData **)(this + 0xe8),pQVar3);
    *puVar1 = uVar2;
    pQVar3 = *(QHashData **)(this + 0xe8);
    *(int *)(pQVar3 + 0xc) = *(int *)(pQVar3 + 0xc) + -1;
    QHashData::hasShrunk(pQVar3);
  }
  local_2c = pQVar4;
  if ((*(int *)(*(int *)(this + 0xe4) + 0xc) != 0) &&
     (FUN_415c23bc(local_28,this + 0xe4,&local_2c), local_28[0] != (QEvent *)0x0)) {
    QObject::killTimer((QObject *)param_1,(int)local_30);
    FUN_415c6000(this + 0xd0,local_2c);
    QMutex::unlock();
    QStateMachinePrivate::postExternalEvent(this,local_28[0]);
    QStateMachinePrivate::processEvents(this,0);
    return 1;
  }
  QMutex::unlock();
LAB_415c5cc0:
  uVar2 = QState::event((QState *)param_1,in_r1);
  return uVar2;
}
