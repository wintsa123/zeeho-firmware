// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41af578e、FUN_41ad6ab4、FUN_41af5758、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af5980
// 地址：0x41af5980
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41af5980(int *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_41af578e(*(int *)(*param_1 + 0xc),iVar1);
      uVar4 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar4 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_41ad6ab4(*param_1);
    if (iVar3 == 0) {
      FUN_41af5758(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar1 = 0;
  iVar3 = *(int *)(*param_1 + 0xc);
  iVar6 = *param_1 + 8;
  while (iVar5 = iVar3, iVar5 != 0) {
    iVar3 = operator<((QString *)(iVar5 + 0xc),param_2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar5 + 4);
      iVar1 = iVar5;
    }
    else {
      iVar3 = *(int *)(iVar5 + 8);
    }
    iVar6 = iVar5;
  }
  if ((iVar1 == 0) || (iVar3 = operator<(param_2,(QString *)(iVar1 + 0xc)), iVar3 != 0)) {
    iVar1 = QMapDataBase::createNode(*param_1,0x14,(QMapNodeBase *)0x4,SUB41(iVar6,0));
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)param_2;
    FUN_41ad6a76();
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)param_3;
    FUN_41ad6a76();
  }
  else {
    QString::operator=((QString *)(iVar1 + 0x10),param_3);
  }
  return iVar1;
}
