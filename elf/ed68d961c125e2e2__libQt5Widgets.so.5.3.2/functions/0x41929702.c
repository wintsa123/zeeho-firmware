// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_41873a42，读写参数对象字段。
// 名称：FUN_41929702
// 地址：0x41929702
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929702(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *param_2 = 0;
  param_2[1] = uVar1;
  QPersistentModelIndex::QPersistentModelIndex
            ((QPersistentModelIndex *)(param_2 + 2),(QPersistentModelIndex *)(param_1 + 8));
  FUN_41873a42(param_2 + 3,param_1 + 0xc);
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x14);
  return;
}
