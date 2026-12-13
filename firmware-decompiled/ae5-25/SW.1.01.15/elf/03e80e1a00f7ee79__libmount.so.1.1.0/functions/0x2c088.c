// 功能：功能未能确认；可见分配清零的内存的操作。
// 名称：FUN_0002c088
// 地址：0x2c088
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002c088(void)

{
  void *pvVar1;

  pvVar1 = calloc(1,0xc);
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 4) = (int)pvVar1 + 4;
    *(int *)((int)pvVar1 + 8) = (int)pvVar1 + 4;
  }
  return;
}
