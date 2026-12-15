// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000144cc
// 地址：0x144cc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_000144cc(void *param_1)

{
  FUN_000143fc();
  operator_delete(param_1,0x60);
  return param_1;
}
