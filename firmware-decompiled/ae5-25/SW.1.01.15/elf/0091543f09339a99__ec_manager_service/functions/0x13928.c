// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013928
// 地址：0x13928
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00013928(void *param_1)

{
  operator_delete(param_1,8);
  return param_1;
}
