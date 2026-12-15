// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00012300
// 地址：0x12300
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012300(void *param_1)

{
  FUN_000122ce();
  operator_delete(param_1);
  return param_1;
}
