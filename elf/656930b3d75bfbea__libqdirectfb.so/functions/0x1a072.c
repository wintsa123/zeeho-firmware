// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001a072
// 地址：0x1a072
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001a072(int param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  pvVar1 = operator_new(0x18);
  FUN_0001cb56(pvVar1,param_2,uVar2);
  FUN_0001cbea(pvVar1);
  return pvVar1;
}
