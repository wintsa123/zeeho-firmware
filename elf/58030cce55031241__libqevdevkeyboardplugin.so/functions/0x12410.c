// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012410
// 地址：0x12410
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012410(void *param_1)

{
  FUN_000123f8();
  operator_delete(param_1);
  return param_1;
}
