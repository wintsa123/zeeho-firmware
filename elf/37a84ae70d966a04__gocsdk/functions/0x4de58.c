// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0004de58
// 地址：0x4de58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0004de58(void *param_1)

{
  FUN_0004dd88();
  operator_delete(param_1);
  return param_1;
}
