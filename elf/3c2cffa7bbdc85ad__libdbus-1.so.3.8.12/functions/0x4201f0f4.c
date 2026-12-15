// 功能：返回表达式 (*(byte *)(*param_1 + 2) & param_2) != 0 的值。
// 名称：FUN_4201f0f4
// 地址：0x4201f0f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201f0f4(int *param_1,byte param_2)

{
  return (*(byte *)(*param_1 + 2) & param_2) != 0;
}
