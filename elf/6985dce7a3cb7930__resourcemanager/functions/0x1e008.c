// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001e008
// 地址：0x1e008
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_0001e008(void *param_1)

{
  FUN_0001dfe0();
  operator_delete(param_1);
  return param_1;
}
