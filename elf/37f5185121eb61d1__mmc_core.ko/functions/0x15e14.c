// 功能：实现 mmc_decode_cid：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0x168、0x16c、0x174。
// 名称：mmc_decode_cid
// 地址：0x15e14
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_decode_cid(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x168);
  uVar3 = *(undefined4 *)(param_1 + 0x16c);
  uVar2 = *(uint *)(param_1 + 0x174);
  bVar1 = (byte)((uint)*(int *)(param_1 + 0x170) >> 0x18);
  *(uint *)(param_1 + 0x1d0) = uVar4 >> 0x18;
  *(char *)(param_1 + 0x1d4) = (char)uVar4;
  *(char *)(param_1 + 0x1d8) = (char)uVar3;
  *(short *)(param_1 + 0x1e4) = (short)(uVar4 >> 8);
  *(char *)(param_1 + 0x1d5) = (char)((uint)uVar3 >> 0x18);
  *(char *)(param_1 + 0x1d7) = (char)((uint)uVar3 >> 8);
  *(char *)(param_1 + 0x1d6) = (char)((uint)uVar3 >> 0x10);
  *(byte *)(param_1 + 0x1e9) = bVar1 & 0xf;
  *(uint *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x170) << 8 | uVar2 >> 0x18;
  *(byte *)(param_1 + 0x1e8) = bVar1 >> 4;
  *(byte *)(param_1 + 0x1ea) = (byte)(uVar2 >> 8) & 0xf;
  *(short *)(param_1 + 0x1e6) = (short)((uVar2 & 0xfffff) >> 0xc) + 2000;
  return;
}
