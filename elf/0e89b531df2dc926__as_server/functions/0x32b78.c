// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00032b78
// 地址：0x32b78
// 组件：as_server
// 反编译器：Ghidra 12.2

void * FUN_00032b78(void *param_1)

{
  FUN_000329a8();
  operator_delete(param_1,0x160);
  return param_1;
}
