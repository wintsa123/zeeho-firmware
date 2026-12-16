// 功能：实现 selectAnimations：查询、读取或获取所需数据；调用 QStateMachinePrivate::selectAnimations、QAbstractTransition::animations、FUN_415c7080、FUN_414d5570、QAbstractTransition::sourceState，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：selectAnimations
// 地址：0x415c22b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::selectAnimations(QList<QAbstractTransition*> const&) const */

QList * QStateMachinePrivate::selectAnimations(QList *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_r1;
  int *in_r2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined1 auStack_2c [8];

  *(undefined1 **)param_1 = QListData::shared_null;
  if (*(char *)(in_r1 + 0xa0) != '\0') {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8) <= iVar3) break;
      QAbstractTransition::animations();
      FUN_415c7080(param_1,auStack_2c);
      FUN_414d5570(auStack_2c);
      local_30 = QAbstractTransition::sourceState();
      FUN_415c6ffc(auStack_2c,in_r1 + 0xb8,&local_30);
      FUN_415c7080(param_1,auStack_2c);
      FUN_414d5570(auStack_2c);
      QAbstractTransition::targetStates();
      for (iVar4 = 0; iVar1 = FUN_415c5f82(&local_30), iVar4 < iVar1; iVar4 = iVar4 + 1) {
        uVar2 = FUN_415c5f8c(&local_30,iVar4);
        FUN_415c6ffc(auStack_2c,in_r1 + 0xbc,uVar2);
        FUN_415c7080(param_1,auStack_2c);
        FUN_414d5570(auStack_2c);
      }
      iVar3 = iVar3 + 1;
      FUN_415c64fa(&local_30);
    }
    FUN_415c7080(param_1,in_r1 + 0xb4);
  }
  return param_1;
}
