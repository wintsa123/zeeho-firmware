// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017f1c
// 地址：0x17f1c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017f1c(void *param_1)

{
  FUN_00017efc();
  operator_delete(param_1,0x70);
  return param_1;
}
