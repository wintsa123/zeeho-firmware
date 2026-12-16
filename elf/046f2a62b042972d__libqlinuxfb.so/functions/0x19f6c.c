// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019f6c
// 地址：0x19f6c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void * FUN_00019f6c(void *param_1)

{
  FUN_00019f54();
  operator_delete(param_1);
  return param_1;
}
