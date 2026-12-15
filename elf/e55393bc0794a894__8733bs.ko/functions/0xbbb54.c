// 功能：读取 fifo_size_87xx。
// 名称：get_fifo_size_87xx
// 地址：0xbbb54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int get_fifo_size_87xx(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return *(int *)(param_1 + 0xa4);
  }
  if (param_2 == 1) {
    return *(int *)(param_1 + 0xa8);
  }
  if (param_2 == 2) {
    return *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x1d6) * -0x80;
  }
  if (param_2 - 3U < 2) {
    return 0x10000;
  }
  if (param_2 == 5) {
    iVar1 = 0x3000;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
