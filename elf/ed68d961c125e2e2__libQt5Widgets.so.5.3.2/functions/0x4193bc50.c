// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_4193639c，读写参数对象字段。
// 名称：FUN_4193bc50
// 地址：0x4193bc50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193bc50(int param_1,undefined4 param_2,undefined4 param_3)

{
  QModelIndex *pQVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_28 [16];

  piVar2 = *(int **)(param_1 + 0x18c);
  pcVar3 = *(code **)(*piVar2 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
  (*pcVar3)(auStack_28,piVar2,param_2,param_3,pQVar1);
  FUN_4193639c(*(undefined4 *)(param_1 + 0x18c),auStack_28);
  return;
}
