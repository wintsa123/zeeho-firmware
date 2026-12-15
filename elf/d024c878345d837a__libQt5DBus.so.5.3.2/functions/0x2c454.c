// 功能：返回表达式 (*(byte *)(*param_1 + 0x34) & 3) >> 1 的值。
// 名称：FUN_0002c454
// 地址：0x2c454
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_0002c454(int *param_1)

{
  return (*(byte *)(*param_1 + 0x34) & 3) >> 1;
}
