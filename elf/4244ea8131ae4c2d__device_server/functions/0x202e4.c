// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000202e4
// 地址：0x202e4
// 组件：device_server
// 反编译器：Ghidra 12.2

void * FUN_000202e4(void *param_1)

{
  FUN_000202bc();
  operator_delete(param_1,0x14);
  return param_1;
}
