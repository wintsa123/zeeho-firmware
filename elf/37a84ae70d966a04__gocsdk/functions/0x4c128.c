// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0004c128
// 地址：0x4c128
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0004c128(void *param_1)

{
  FUN_0004c050();
  operator_delete(param_1);
  return param_1;
}
