// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001be9c
// 地址：0x1be9c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001be9c(void *param_1)

{
  FUN_0001be7c();
  operator_delete(param_1);
  return param_1;
}
