// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x3318、0x3308、0x134。
// 名称：FUN_001bd4b4
// 地址：0x1bd4b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bd4b4(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;

  iVar13 = *(int *)(param_1 + 0xb4);
  iVar10 = *(int *)(param_1 + 0x88);
  uVar7 = (1 << (*(uint *)(iVar13 + 0x3318) & 0xff)) - 1;
  iVar5 = (int)param_3 >> (*(uint *)(iVar13 + 0x3308) & 0xff);
  iVar6 = (int)param_4 >> (*(uint *)(iVar13 + 0x3308) & 0xff);
  uVar14 = 0;
  if (*(char *)(iVar10 + 0x134) != '\0' || (uVar7 & param_3) != 0) {
    uVar14 = (uint)*(byte *)(*(int *)(iVar13 + 0x3354) * iVar6 + *(int *)(param_1 + 0x1dcc) + iVar5
                            + -1);
  }
  uVar8 = 0;
  if (*(char *)(iVar10 + 0x135) != '\0' || (uVar7 & param_4) != 0) {
    uVar8 = (uint)*(byte *)(*(int *)(iVar13 + 0x3354) * (iVar6 + -1) + *(int *)(param_1 + 0x1dcc) +
                           iVar5);
  }
  uVar7 = (uint)(param_2 < (int)uVar8);
  if (param_2 < (int)uVar14) {
    uVar7 = uVar7 + 1;
  }
  uVar14 = (uint)*(byte *)(iVar10 + uVar7 + 2);
  uVar8 = *(uint *)(iVar10 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)[uVar14 + (*(uint *)(iVar10 + 0xe4) & 0xc0) * 2];
  uVar15 = uVar8 * 0x20000;
  iVar5 = uVar15 - *(int *)(iVar10 + 0xe0);
  uVar11 = iVar5 >> 0x1f;
  uVar9 = uVar14 ^ uVar11;
  uVar14 = (uint)(byte)(&DAT_00a5c4c0)[uVar14 + (*(uint *)(iVar10 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar5) {
    uVar14 = uVar8;
  }
  iVar5 = *(int *)(iVar10 + 0xe0) - (uVar15 & uVar11);
  *(uint *)(iVar10 + 0xe4) = uVar14;
  uVar8 = uVar9 & 1;
  *(int *)(iVar10 + 0xe0) = iVar5;
  *(undefined1 *)(iVar10 + uVar7 + 2) = (&DAT_00a5c740)[uVar9];
  sVar2 = (&DAT_00a5c2c0)[uVar14];
  uVar7 = iVar5 << sVar2;
  *(uint *)(iVar10 + 0xe0) = uVar7;
  *(uint *)(iVar10 + 0xe4) = uVar14 << sVar2;
  if ((uVar7 & 0xffff) != 0) {
    return uVar8;
  }
  pbVar12 = *(byte **)(iVar10 + 0xf0);
  bVar1 = pbVar12[1];
  bVar4 = *pbVar12;
  bVar16 = pbVar12 < *(byte **)(iVar10 + 0xf4);
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar7 - 1 ^ uVar7) >> 0xf];
  if (bVar16) {
    pbVar12 = pbVar12 + 2;
  }
  if (bVar16) {
    *(byte **)(iVar10 + 0xf0) = pbVar12;
  }
  *(uint *)(iVar10 + 0xe0) =
       uVar7 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar8;
}
