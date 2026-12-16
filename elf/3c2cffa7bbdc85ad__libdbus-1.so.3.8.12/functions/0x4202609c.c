// 功能：返回表达式 *(byte *)(param_1 + 0x24) & 1 的值。
// 名称：FUN_4202609c
// 地址：0x4202609c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte FUN_4202609c(int param_1)

{
  return *(byte *)(param_1 + 0x24) & 1;
}
