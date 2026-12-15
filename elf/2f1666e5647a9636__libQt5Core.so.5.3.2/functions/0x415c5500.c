// 功能：实现 computeStatesToExit：处理相关业务逻辑；调用 QStateMachinePrivate::computeStatesToExit、QAbstractTransition::targetStates、FUN_415c5fe2、QAbstractTransition::sourceState、FUN_415c6766，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：computeStatesToExit
// 地址：0x415c5500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::computeStatesToExit(QList<QAbstractTransition*> const&) */

QList * QStateMachinePrivate::computeStatesToExit(QList *param_1)

{
  int iVar1;
  QAbstractState *pQVar2;
  QStateMachinePrivate *in_r1;
  int *in_r2;
  int iVar3;
  undefined1 *local_3c;
  QAbstractState *local_38;
  int local_34;
  QAbstractState *local_30;
  int local_2c [2];

  iVar3 = 0;
  local_3c = QHashData::shared_null;
  while( true ) {
    if (*(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8) <= iVar3) break;
    QAbstractTransition::targetStates();
    iVar1 = FUN_415c5fe2((QList *)&local_38);
    if (iVar1 == 0) {
      local_2c[0] = QAbstractTransition::sourceState();
      FUN_415c6766((QList *)&local_38,local_2c);
      pQVar2 = (QAbstractState *)findLCA(in_r1,(QList *)&local_38);
      if (pQVar2 == (QAbstractState *)0x0) {
        QAbstractTransition::sourceState();
        setError();
        FUN_415c7fc8(&local_30,in_r1 + 0x98);
        pQVar2 = local_30;
        local_30 = local_38;
        local_38 = pQVar2;
        FUN_415c64fa(&local_30);
        local_2c[0] = QAbstractTransition::sourceState();
        FUN_415c6766((QList *)&local_38,local_2c);
        pQVar2 = (QAbstractState *)findLCA(in_r1,(QList *)&local_38);
      }
      local_34 = 0;
      FUN_415c5ff0(local_2c,in_r1 + 0x78);
      local_34 = local_2c[0];
      while (*(int *)(in_r1 + 0x78) != local_34) {
        local_30 = *(QAbstractState **)(local_34 + 8);
        iVar1 = isDescendantOf(local_30,pQVar2);
        if (iVar1 != 0) {
          FUN_415c80c6(local_2c,&local_3c,&local_30);
        }
        FUN_415c679a(&local_34);
      }
    }
    iVar3 = iVar3 + 1;
    FUN_415c64fa((QList *)&local_38);
  }
  FUN_415c7fc8(param_1,&local_3c);
  FUN_415c8040(local_2c,param_1);
  FUN_415c8030(param_1);
  FUN_415c4974(local_2c[0],*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4);
  FUN_415c621c(&local_3c);
  return param_1;
}
