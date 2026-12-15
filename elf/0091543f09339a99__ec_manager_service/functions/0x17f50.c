// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017f50
// 地址：0x17f50
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017f50(void *param_1)

{
  FUN_00017f30();
  operator_delete(param_1,0x78);
  return param_1;
}
