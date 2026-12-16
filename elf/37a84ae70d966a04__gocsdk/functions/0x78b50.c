// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00078b50
// 地址：0x78b50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00078b50(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0x18);
  FUN_0007935c(pvVar1,param_2);
  *param_1 = pvVar1;
  return param_1;
}
