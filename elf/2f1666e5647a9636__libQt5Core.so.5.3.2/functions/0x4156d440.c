// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4156d440
// 地址：0x4156d440
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4156d440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  pvVar1 = operator_new(0x8c);
  FUN_4156d1fc(pvVar1,param_1,param_2,param_3,param_4,uVar2);
  return pvVar1;
}
