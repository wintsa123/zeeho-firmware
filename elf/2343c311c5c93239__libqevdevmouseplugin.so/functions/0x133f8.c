// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_000133f8
// 地址：0x133f8
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void * FUN_000133f8(void *param_1)

{
  FUN_000133b0();
  operator_delete(param_1);
  return param_1;
}
