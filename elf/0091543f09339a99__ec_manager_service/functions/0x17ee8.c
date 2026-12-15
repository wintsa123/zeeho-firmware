// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017ee8
// 地址：0x17ee8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017ee8(void *param_1)

{
  FUN_00017ec8();
  operator_delete(param_1,0x34);
  return param_1;
}
