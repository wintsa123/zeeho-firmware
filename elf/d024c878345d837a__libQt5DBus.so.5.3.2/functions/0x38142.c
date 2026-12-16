// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00038142
// 地址：0x38142
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_00038142(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;

  pvVar1 = operator_new(0x58);
  FUN_00039d74(pvVar1,*(undefined4 *)(param_1 + 8));
  FUN_000380e8(param_1,pvVar1,param_2,param_3,param_4);
  return pvVar1;
}
