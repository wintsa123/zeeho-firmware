// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000133f4
// 地址：0x133f4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_000133f4(void *param_1)

{
  FUN_00013358();
  operator_delete(param_1,0x80);
  return param_1;
}
