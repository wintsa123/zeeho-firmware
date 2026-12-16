// 功能：调用 calloc 分配清零的内存。
// 名称：plist_new_real
// 地址：0x16fd0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_real(void)

{
  undefined8 *puVar1;
  undefined8 in_d0;

  puVar1 = calloc(0x18,1);
  *puVar1 = in_d0;
  *(undefined4 *)(puVar1 + 2) = 2;
  *(undefined4 *)(puVar1 + 1) = 8;
  *(undefined4 *)((int)puVar1 + 0xc) = 0;
  FUN_00018254(0);
  return;
}
