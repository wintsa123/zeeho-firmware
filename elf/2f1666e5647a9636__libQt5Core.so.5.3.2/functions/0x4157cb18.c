// 功能：返回表达式 param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4 的值。
// 名称：FUN_4157cb18
// 地址：0x4157cb18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4157cb18(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4;
}
