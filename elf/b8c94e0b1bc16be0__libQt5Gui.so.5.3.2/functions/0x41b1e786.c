// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fffffff。
// 名称：FUN_41b1e786
// 地址：0x41b1e786
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1e786(int param_1)

{
  uint uVar1;

  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    uVar1 = (uint)*(ushort *)
                   (*(int *)(param_1 + 0x94) + (*(int *)(param_1 + 0x78) + 0x7fffffff) * 2);
    if ((int)uVar1 < *(int *)(param_1 + 0x6c)) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + uVar1 * 4);
    }
  }
  return;
}
