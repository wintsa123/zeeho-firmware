// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001b6ac
// 地址：0x1b6ac
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void * FUN_0001b6ac(void *param_1)

{
  FUN_0001b620();
  operator_delete(param_1,0x68);
  return param_1;
}
