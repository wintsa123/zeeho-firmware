// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_00020b92、FUN_0001cfce、FUN_00020b72、QMapDataBase::recalcMostLeftNode，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020c06
// 地址：0x20c06
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00020c06(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar1 = QMapDataBase::createData();
  if (*(int *)(*param_1 + 0xc) != 0) {
    puVar2 = (uint *)FUN_00020b92(*(int *)(*param_1 + 0xc),iVar1);
    uVar4 = *puVar2;
    *(uint **)(iVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | iVar1 + 8U;
  }
  iVar3 = FUN_0001cfce(*param_1);
  if (iVar3 == 0) {
    FUN_00020b72(*param_1);
  }
  *param_1 = iVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
