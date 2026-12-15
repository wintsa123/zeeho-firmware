// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000149a4
// 地址：0x149a4
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void * FUN_000149a4(void *param_1)

{
  FUN_0001496c();
  operator_delete(param_1);
  return param_1;
}
