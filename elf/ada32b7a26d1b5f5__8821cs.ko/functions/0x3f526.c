// 功能：更新 ldpc_stbc_cap。
// 名称：update_ldpc_stbc_cap
// 地址：0x3f526
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_ldpc_stbc_cap(int param_1)

{
  byte bVar1;
  byte bVar2;

  if (*(char *)(param_1 + 0xb89) != '\0') {
    bVar1 = *(byte *)(param_1 + 100);
    bVar2 = (*(byte *)(param_1 + 0xb8a) & 2) << 2;
    *(byte *)(param_1 + 100) = bVar1 & 0xf3 | bVar2;
    if ((*(byte *)(param_1 + 0xb8b) & 2) == 0) {
      bVar2 = *(byte *)(param_1 + 100) & 0xfc;
    }
    else {
      bVar2 = bVar1 & 0xf0 | bVar2 | 2;
    }
    *(byte *)(param_1 + 100) = bVar2;
    return;
  }
  if (*(char *)(param_1 + 0xb40) == '\0') {
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf0;
    return;
  }
  bVar2 = *(byte *)(param_1 + 100);
  bVar1 = (byte)(((*(byte *)(param_1 + 0xb52) & 3) >> 1) << 2);
  *(byte *)(param_1 + 100) = bVar2 & 0xf3 | bVar1;
  if ((*(byte *)(param_1 + 0xb53) & 2) == 0) {
    bVar2 = *(byte *)(param_1 + 100) & 0xfc;
  }
  else {
    bVar2 = bVar2 & 0xf0 | bVar1 | 1;
  }
  *(byte *)(param_1 + 100) = bVar2;
  return;
}
