// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0003236c
// 地址：0x3236c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003236c(void)

{
  void *pvVar1;

  pvVar1 = memset(&DAT_000d01fc,0,0x54);
  *(int *)((int)pvVar1 + 0x38) = (int)pvVar1 + 0x38;
  *(int *)((int)pvVar1 + 0x3c) = (int)pvVar1 + 0x38;
  return 0;
}
