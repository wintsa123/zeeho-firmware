// 功能：返回表达式 *(byte *)(param_1 + param_2 * 0x10 + param_3 + 4) & 1 的值。
// 名称：FUN_00016d94
// 地址：0x16d94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

byte FUN_00016d94(int param_1,int param_2,int param_3)

{
  return *(byte *)(param_1 + param_2 * 0x10 + param_3 + 4) & 1;
}
