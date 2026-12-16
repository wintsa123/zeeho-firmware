// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41942c46、QPersistentModelIndex::QPersistentModelIndex、FUN_41943144、QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194315a
// 地址：0x4194315a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194315a(int param_1,QModelIndex *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  QModelIndex *pQStack_14;

  iVar3 = *(int *)(*(int *)(param_1 + 0x18c) + 4);
  pQStack_14 = param_2;
  piVar1 = (int *)FUN_41942c46(iVar3 + 0x44,param_2,0,*(int *)(param_1 + 0x18c),param_1);
  if (*piVar1 == *(int *)(iVar3 + 0x44)) {
    uVar2 = 0;
  }
  else {
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14,param_2);
    uVar2 = FUN_41943144(param_1 + 0x310,(QPersistentModelIndex *)&pQStack_14);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14);
  }
  return uVar2;
}
