// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012eac
// 地址：0x12eac
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012eac(void *param_1)

{
  FUN_00012e8a();
  operator_delete(param_1);
  return param_1;
}
