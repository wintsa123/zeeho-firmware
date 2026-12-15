// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000122dc
// 地址：0x122dc
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void * FUN_000122dc(void *param_1)

{
  FUN_00012288();
  operator_delete(param_1);
  return param_1;
}
