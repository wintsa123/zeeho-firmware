// 功能：判断是否为 executable_map。
// 名称：is_executable_map
// 地址：0x11b5e
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

byte is_executable_map(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = find_map_info();
  bVar1 = 0;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0xe);
  }
  return bVar1 & 1;
}
