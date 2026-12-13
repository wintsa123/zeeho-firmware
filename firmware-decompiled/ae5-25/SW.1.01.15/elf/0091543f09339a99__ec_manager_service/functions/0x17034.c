// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017034
// 地址：0x17034
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017034(void *param_1)

{
  FUN_00017018();
  operator_delete(param_1,0x18);
  return param_1;
}
