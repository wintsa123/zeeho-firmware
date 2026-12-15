// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019c9c
// 地址：0x19c9c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_00019c9c(void *param_1)

{
  FUN_00019c78();
  operator_delete(param_1,0x34);
  return param_1;
}
