// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00014ffc
// 地址：0x14ffc
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00014ffc(void *param_1)

{
  FUN_00014fdc();
  operator_delete(param_1);
  return param_1;
}
