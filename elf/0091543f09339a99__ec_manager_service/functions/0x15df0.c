// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00015df0
// 地址：0x15df0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00015df0(void *param_1)

{
  FUN_00015dcc();
  operator_delete(param_1,0x1c);
  return param_1;
}
