// 功能：更新 ldpc_stbc_cap。
// 名称：update_ldpc_stbc_cap
// 地址：0x3f5ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_ldpc_stbc_cap(int param_1)

{
  byte bVar1;
  byte bVar2;

  if (*(char *)(param_1 + 0xb60) == '\0') {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf0;
    return;
  }
  bVar2 = *(byte *)(param_1 + 100);
  bVar1 = (byte)(((*(byte *)(param_1 + 0xb72) & 3) >> 1) << 2);
  *(byte *)(param_1 + 100) = bVar2 & 0xf3 | bVar1;
  if ((*(byte *)(param_1 + 0xb73) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 100) & 0xfc;
  }
  else {
    bVar2 = bVar2 & 0xf0 | bVar1 | 1;
  }
  *(byte *)(param_1 + 100) = bVar2;
  return;
}
