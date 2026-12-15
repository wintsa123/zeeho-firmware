// 功能：判断是否为 readable_map。
// 名称：is_readable_map
// 地址：0x11b3e
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

byte is_readable_map(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = find_map_info();
  bVar1 = 0;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0xc);
  }
  return bVar1 & 1;
}
