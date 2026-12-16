// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000159cc
// 地址：0x159cc
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

void * FUN_000159cc(void *param_1)

{
  FUN_00015918();
  operator_delete(param_1,0x88);
  return param_1;
}
