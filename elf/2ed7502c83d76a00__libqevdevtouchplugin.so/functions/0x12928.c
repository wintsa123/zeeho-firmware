// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012928
// 地址：0x12928
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012928(void *param_1)

{
  FUN_00012910();
  operator_delete(param_1);
  return param_1;
}
