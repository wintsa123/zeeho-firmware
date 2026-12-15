// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_419298ae、QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段，返回处理结果。
// 名称：FUN_41929900
// 地址：0x41929900
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41929900(int param_1,QModelIndex *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QModelIndex *pQStack_14;
  undefined4 uStack_10;

  pQStack_14 = param_2;
  uStack_10 = param_3;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14,param_2);
  piVar1 = (int *)FUN_419298ae(param_1 + 0x1bc,(QPersistentModelIndex *)&pQStack_14,0);
  iVar3 = *(int *)(param_1 + 0x1bc);
  iVar2 = *piVar1;
  QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14);
  return iVar3 != iVar2;
}
