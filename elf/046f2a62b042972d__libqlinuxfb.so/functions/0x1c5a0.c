// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001c5a0
// 地址：0x1c5a0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001c5a0(void *param_1)

{
  FUN_0001c580();
  operator_delete(param_1);
  return param_1;
}
