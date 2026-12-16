// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012f64
// 地址：0x12f64
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012f64(void *param_1)

{
  FUN_00012f0e();
  operator_delete(param_1);
  return param_1;
}
