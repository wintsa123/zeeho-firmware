// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x3354、0x3318、0x134。
// 名称：FUN_001bcc78
// 地址：0x1bcc78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bcc78(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;

  iVar7 = *(int *)(param_1 + 0x88);
  iVar12 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3354);
  uVar8 = (1 << (*(uint *)(*(int *)(param_1 + 0xb4) + 0x3318) & 0xff)) - 1;
  iVar6 = 0;
  if ((*(char *)(iVar7 + 0x134) != '\0' || (uVar8 & param_2) != 0) &&
     (iVar6 = 0, *(char *)(param_5 * iVar12 + *(int *)(param_1 + 0x1dc8) + param_4 + -1) != '\0')) {
    iVar6 = 1;
  }
  if (((uVar8 & param_3) != 0 || *(char *)(iVar7 + 0x135) != '\0') &&
     (*(char *)(iVar12 * (param_5 + -1) + *(int *)(param_1 + 0x1dc8) + param_4) != '\0')) {
    iVar6 = iVar6 + 1;
  }
  uVar8 = (uint)*(byte *)(iVar7 + iVar6 + 6);
  uVar5 = *(uint *)(iVar7 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)[uVar8 + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  uVar13 = uVar5 * 0x20000;
  iVar12 = uVar13 - *(int *)(iVar7 + 0xe0);
  uVar10 = iVar12 >> 0x1f;
  uVar9 = uVar8 ^ uVar10;
  uVar8 = (uint)(byte)(&DAT_00a5c4c0)[uVar8 + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar12) {
    uVar8 = uVar5;
  }
  iVar12 = *(int *)(iVar7 + 0xe0) - (uVar13 & uVar10);
  *(uint *)(iVar7 + 0xe4) = uVar8;
  uVar5 = uVar9 & 1;
  *(int *)(iVar7 + 0xe0) = iVar12;
  *(undefined1 *)(iVar7 + iVar6 + 6) = (&DAT_00a5c740)[uVar9];
  sVar2 = (&DAT_00a5c2c0)[uVar8];
  uVar9 = iVar12 << sVar2;
  *(uint *)(iVar7 + 0xe0) = uVar9;
  *(uint *)(iVar7 + 0xe4) = uVar8 << sVar2;
  if ((uVar9 & 0xffff) != 0) {
    return uVar5;
  }
  pbVar11 = *(byte **)(iVar7 + 0xf0);
  bVar1 = pbVar11[1];
  bVar4 = *pbVar11;
  bVar14 = pbVar11 < *(byte **)(iVar7 + 0xf4);
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar9 - 1 ^ uVar9) >> 0xf];
  if (bVar14) {
    pbVar11 = pbVar11 + 2;
  }
  if (bVar14) {
    *(byte **)(iVar7 + 0xf0) = pbVar11;
  }
  *(uint *)(iVar7 + 0xe0) =
       uVar9 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar5;
}
