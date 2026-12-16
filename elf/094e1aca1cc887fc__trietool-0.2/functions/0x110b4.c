// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000110b4
// 地址：0x110b4
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

byte * FUN_000110b4(byte *param_1)

{
  byte *pbVar1;
  ushort **ppuVar2;
  size_t sVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = (uint)*param_1;
  if (uVar5 == 0) {
    ppuVar2 = __ctype_b_loc();
  }
  else {
    ppuVar2 = __ctype_b_loc();
    do {
      if (-1 < (int)((uint)(*ppuVar2)[uVar5] << 0x12)) break;
      param_1 = param_1 + 1;
      uVar5 = (uint)*param_1;
    } while (uVar5 != 0);
  }
  sVar3 = strlen((char *)param_1);
  pbVar1 = param_1 + (sVar3 - 1);
  do {
    pbVar4 = pbVar1;
    pbVar1 = pbVar4 + -1;
  } while (((*ppuVar2)[*pbVar4] & 0x2000) != 0);
  pbVar4[1] = 0;
  return param_1;
}
