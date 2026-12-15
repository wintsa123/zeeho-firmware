// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c，根据条件分支处理，读写参数对象字段，使用常量 0x10000。
// 名称：FUN_003835f4
// 地址：0x3835f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte FUN_003835f4(int *param_1)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;

  uVar5 = (uint)(byte)(&DAT_0058074c)[*param_1];
  uVar7 = uVar5 + param_1[1];
  iVar2 = *param_1 << uVar5;
  uVar5 = param_1[4] << uVar5;
  *param_1 = iVar2;
  if ((-1 < (int)uVar7) && (puVar3 = (ushort *)param_1[2], puVar3 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar3 + 1);
    uVar6 = uVar7 & 0xff;
    uVar7 = uVar7 - 0x10;
    uVar5 = uVar5 | ((uint)(*puVar3 >> 8) | (*puVar3 & 0xff) << 8) << uVar6;
  }
  param_1[1] = uVar7;
  iVar4 = iVar2 + 1 >> 1;
  bVar8 = (uint)(iVar4 * 0x10000) <= uVar5;
  if (bVar8) {
    uVar5 = uVar5 + iVar4 * -0x10000;
    iVar4 = iVar2 - iVar4;
  }
  uVar6 = (uint)(byte)(&DAT_0058074c)[iVar4];
  param_1[4] = uVar5;
  uVar7 = uVar7 + uVar6;
  iVar4 = iVar4 << uVar6;
  uVar5 = uVar5 << uVar6;
  *param_1 = iVar4;
  if ((-1 < (int)uVar7) && (puVar3 = (ushort *)param_1[2], puVar3 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar3 + 1);
    uVar6 = uVar7 & 0xff;
    uVar7 = uVar7 - 0x10;
    uVar5 = uVar5 | ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) << uVar6;
  }
  param_1[1] = uVar7;
  iVar2 = iVar4 + 1 >> 1;
  bVar9 = (uint)(iVar2 * 0x10000) <= uVar5;
  if (bVar9) {
    uVar5 = uVar5 + iVar2 * -0x10000;
    iVar2 = iVar4 - iVar2;
  }
  uVar6 = (uint)(byte)(&DAT_0058074c)[iVar2];
  param_1[4] = uVar5;
  uVar5 = uVar5 << uVar6;
  iVar2 = iVar2 << uVar6;
  uVar7 = uVar7 + uVar6;
  *param_1 = iVar2;
  if ((-1 < (int)uVar7) && (puVar3 = (ushort *)param_1[2], puVar3 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar3 + 1);
    uVar6 = uVar7 & 0xff;
    uVar7 = uVar7 - 0x10;
    uVar5 = uVar5 | ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) << uVar6;
  }
  param_1[1] = uVar7;
  iVar4 = iVar2 + 1 >> 1;
  bVar10 = (uint)(iVar4 * 0x10000) <= uVar5;
  if (bVar10) {
    uVar5 = uVar5 + iVar4 * -0x10000;
    iVar4 = iVar2 - iVar4;
  }
  uVar6 = (uint)(byte)(&DAT_0058074c)[iVar4];
  param_1[4] = uVar5;
  uVar7 = uVar6 + uVar7;
  iVar4 = iVar4 << uVar6;
  uVar5 = uVar5 << uVar6;
  *param_1 = iVar4;
  if ((-1 < (int)uVar7) && (puVar3 = (ushort *)param_1[2], puVar3 < (ushort *)param_1[3])) {
    param_1[2] = (int)(puVar3 + 1);
    uVar6 = uVar7 & 0xff;
    uVar7 = uVar7 - 0x10;
    uVar5 = uVar5 | ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) << uVar6;
  }
  param_1[1] = uVar7;
  iVar2 = iVar4 + 1 >> 1;
  bVar1 = (uint)(iVar2 * 0x10000) <= uVar5;
  if (bVar1) {
    uVar5 = uVar5 + iVar2 * -0x10000;
    iVar2 = iVar4 - iVar2;
  }
  *param_1 = iVar2;
  param_1[4] = uVar5;
  return ((bVar8 << 1 | bVar9) << 1 | bVar10) << 1 | bVar1;
}
