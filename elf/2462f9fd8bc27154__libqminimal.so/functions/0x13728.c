// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013728
// 地址：0x13728
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_00013728(void *param_1)

{
  FUN_00013708();
  operator_delete(param_1);
  return param_1;
}
