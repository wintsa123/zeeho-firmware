// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001464e
// 地址：0x1464e
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_0001464e(void *param_1)

{
  FUN_000145d4();
  operator_delete(param_1,0x244);
  return param_1;
}
