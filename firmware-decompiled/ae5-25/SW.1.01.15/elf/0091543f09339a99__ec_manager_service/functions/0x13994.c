// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013994
// 地址：0x13994
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00013994(void *param_1)

{
  FUN_00013964();
  operator_delete(param_1,0x1b4);
  return param_1;
}
