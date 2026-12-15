// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400。
// 名称：FUN_41b09ccc
// 地址：0x41b09ccc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b09ccc(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 + 0x200U < 0x400) {
    uVar1 = 1;
  }
  else {
    uVar1 = param_2 + 0x200U >> 10;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar1;
  return;
}
