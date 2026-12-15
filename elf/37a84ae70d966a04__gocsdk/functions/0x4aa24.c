// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0004aa24
// 地址：0x4aa24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0004aa24(void *param_1)

{
  FUN_0004a964();
  operator_delete(param_1);
  return param_1;
}
