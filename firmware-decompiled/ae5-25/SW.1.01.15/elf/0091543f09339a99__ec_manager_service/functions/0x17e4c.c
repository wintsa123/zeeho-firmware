// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017e4c
// 地址：0x17e4c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017e4c(void *param_1)

{
  FUN_00017e2c();
  operator_delete(param_1,0x2c);
  return param_1;
}
