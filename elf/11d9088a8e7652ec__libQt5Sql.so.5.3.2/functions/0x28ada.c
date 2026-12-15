// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00028a06、QMapDataBase::createNode、FUN_00028748，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028ada
// 地址：0x28ada
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00028ada(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_00028a06();
  iVar1 = *param_1;
  iVar4 = 0;
  iVar5 = *(int *)(iVar1 + 0xc);
  iVar3 = iVar1 + 8;
  while (iVar2 = iVar5, iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) < *param_2) {
      iVar5 = *(int *)(iVar2 + 8);
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
    iVar3 = iVar2;
  }
  if ((iVar4 == 0) || (*param_2 < *(int *)(iVar4 + 0xc))) {
    iVar4 = QMapDataBase::createNode(iVar1,0x20,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(int *)(iVar4 + 0xc) = *param_2;
    FUN_00028748(iVar4 + 0x10,param_3);
  }
  else {
    *(undefined4 *)(iVar4 + 0x10) = *param_3;
    QSqlRecord::operator=((QSqlRecord *)(iVar4 + 0x14),(QSqlRecord *)(param_3 + 1));
    QSqlRecord::operator=((QSqlRecord *)(iVar4 + 0x18),(QSqlRecord *)(param_3 + 2));
    *(undefined1 *)(iVar4 + 0x1c) = *(undefined1 *)(param_3 + 3);
    *(undefined1 *)(iVar4 + 0x1d) = *(undefined1 *)((int)param_3 + 0xd);
  }
  return iVar4;
}
