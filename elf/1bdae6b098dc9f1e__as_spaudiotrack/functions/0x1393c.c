// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001393c
// 地址：0x1393c
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void * FUN_0001393c(void *param_1)

{
  FUN_0001391c();
  operator_delete(param_1,0x6c);
  return param_1;
}
