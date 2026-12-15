// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41ba2680
// 地址：0x41ba2680
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ba2680(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U | (int)(param_1 - 1U) >> 1;
  uVar1 = uVar1 | (int)uVar1 >> 2;
  uVar1 = uVar1 | (int)uVar1 >> 4;
  uVar1 = uVar1 | (int)uVar1 >> 8;
  return (uVar1 | (int)uVar1 >> 0x10) + 1;
}
