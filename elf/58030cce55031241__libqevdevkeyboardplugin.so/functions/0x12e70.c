// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00012e70
// 地址：0x12e70
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00012e70(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(0xc);
  FUN_00012e48(pvVar1,param_1,param_2);
  return pvVar1;
}
