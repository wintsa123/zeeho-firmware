// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41882f08
// 地址：0x41882f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41882f08(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;

  FUN_41882ece();
  pvVar1 = operator_new(0x34);
  FUN_41875332(pvVar1,param_2);
  *param_1 = pvVar1;
  return;
}
