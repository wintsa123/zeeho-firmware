// 功能：判断是否为 miracast_enabled。
// 名称：is_miracast_enabled
// 地址：0x2b15c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte is_miracast_enabled(int param_1)

{
  byte bVar1;

  if ((*(byte *)(param_1 + 0x44e9) & 3) != 0) {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x44e8) & 3;
  if ((*(byte *)(param_1 + 0x44e8) & 3) != 0) {
    bVar1 = 1;
  }
  return bVar1;
}
