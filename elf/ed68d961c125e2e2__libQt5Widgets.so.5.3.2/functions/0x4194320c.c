// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd8e0、FUN_4193d5dc、QPersistentModelIndex::QPersistentModelIndex、FUN_41943144、QPersistentModelIndex::~QPersistentModelIndex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4194320c
// 地址：0x4194320c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194320c(int param_1,QModelIndex *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  QModelIndex *pQStack_14;
  undefined4 uStack_10;

  pQStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_418cd8e0(param_2);
  if ((iVar1 << 0x18 < 0) ||
     (iVar1 = FUN_4193d5dc(*(undefined4 *)(param_1 + 0x18c),param_2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14,param_2);
    uVar2 = FUN_41943144(param_1 + 0x308,(QPersistentModelIndex *)&pQStack_14);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&pQStack_14);
  }
  return uVar2;
}
