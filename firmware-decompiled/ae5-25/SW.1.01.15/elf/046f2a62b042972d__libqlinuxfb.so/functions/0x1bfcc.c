// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001bfcc
// 地址：0x1bfcc
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001bfcc(void *param_1)

{
  FUN_0001bfb4();
  operator_delete(param_1);
  return param_1;
}
