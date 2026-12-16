// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002474c
// 地址：0x2474c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void * FUN_0002474c(void *param_1)

{
  FUN_0002472c();
  operator_delete(param_1);
  return param_1;
}
