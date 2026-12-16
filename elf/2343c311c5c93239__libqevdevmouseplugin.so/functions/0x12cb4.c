// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012cb4
// 地址：0x12cb4
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012cb4(void *param_1)

{
  FUN_00012c92();
  operator_delete(param_1);
  return param_1;
}
