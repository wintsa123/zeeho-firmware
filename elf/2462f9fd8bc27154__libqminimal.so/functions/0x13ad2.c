// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00013ad2
// 地址：0x13ad2
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

void * FUN_00013ad2(void)

{
  void *pvVar1;

  pvVar1 = operator_new(8);
  FUN_00013ae8(pvVar1,0);
  return pvVar1;
}
