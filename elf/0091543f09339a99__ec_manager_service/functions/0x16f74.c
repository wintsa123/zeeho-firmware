// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00016f74
// 地址：0x16f74
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00016f74(void *param_1)

{
  FUN_00016f58();
  operator_delete(param_1,0x10);
  return param_1;
}
