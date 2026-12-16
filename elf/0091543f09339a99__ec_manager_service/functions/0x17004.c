// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00017004
// 地址：0x17004
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void * FUN_00017004(void *param_1)

{
  FUN_00016fe8();
  operator_delete(param_1,0x18);
  return param_1;
}
