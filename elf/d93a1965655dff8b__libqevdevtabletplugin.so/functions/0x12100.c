// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012100
// 地址：0x12100
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012100(void *param_1)

{
  FUN_000120e8();
  operator_delete(param_1);
  return param_1;
}
