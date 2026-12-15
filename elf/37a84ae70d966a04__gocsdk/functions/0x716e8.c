// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_000716e8
// 地址：0x716e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_000716e8(void)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1c);
  FUN_00071764();
  return pvVar1;
}
