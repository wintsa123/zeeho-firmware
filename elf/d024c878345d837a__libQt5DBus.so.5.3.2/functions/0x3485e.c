// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_000347f6、FUN_00022ef4、FUN_000347c0、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003485e
// 地址：0x3485e
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0003485e(int *param_1,QString *param_2,QVariant *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  QString *pQVar8;

  pQVar8 = param_2;
  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_000347f6(*(int *)(*param_1 + 0xc),iVar1);
      uVar5 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_00022ef4(*param_1);
    if (iVar3 == 0) {
      FUN_000347c0(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  bVar7 = true;
  iVar1 = 0;
  iVar3 = *(int *)(*param_1 + 0xc);
  iVar4 = *param_1 + 8;
  while (iVar6 = iVar3, iVar6 != 0) {
    iVar4 = operator<((QString *)(iVar6 + 0xc),param_2);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar6 + 8);
    }
    else {
      iVar3 = *(int *)(iVar6 + 4);
      iVar1 = iVar6;
    }
    bVar7 = iVar4 == 0;
    iVar4 = iVar6;
  }
  if ((iVar1 == 0) || (iVar3 = operator<(param_2,(QString *)(iVar1 + 0xc)), iVar3 != 0)) {
    iVar1 = FUN_00033830(*param_1,param_2,param_3,iVar4,bVar7,pQVar8);
  }
  else {
    QVariant::operator=((QVariant *)(iVar1 + 0x10),param_3);
  }
  return iVar1;
}
