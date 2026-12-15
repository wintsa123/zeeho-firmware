// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001be2d4
// 地址：0x1be2d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001be2d4(int param_1,int param_2)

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
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;

  iVar7 = *(int *)(param_1 + 0x88);
  iVar6 = (param_2 == 0) + 0x28;
  uVar8 = (uint)*(byte *)(iVar7 + iVar6);
  uVar5 = *(uint *)(iVar7 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)[uVar8 + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  uVar13 = uVar5 * 0x20000;
  iVar10 = uVar13 - *(int *)(iVar7 + 0xe0);
  uVar11 = iVar10 >> 0x1f;
  uVar9 = uVar8 ^ uVar11;
  uVar8 = (uint)(byte)(&DAT_00a5c4c0)[uVar8 + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar10) {
    uVar8 = uVar5;
  }
  iVar10 = *(int *)(iVar7 + 0xe0) - (uVar13 & uVar11);
  *(uint *)(iVar7 + 0xe4) = uVar8;
  uVar5 = uVar9 & 1;
  *(int *)(iVar7 + 0xe0) = iVar10;
  *(undefined1 *)(iVar7 + iVar6) = (&DAT_00a5c740)[uVar9];
  sVar2 = (&DAT_00a5c2c0)[uVar8];
  uVar9 = iVar10 << sVar2;
  *(uint *)(iVar7 + 0xe0) = uVar9;
  *(uint *)(iVar7 + 0xe4) = uVar8 << sVar2;
  if ((uVar9 & 0xffff) != 0) {
    return uVar5;
  }
  pbVar12 = *(byte **)(iVar7 + 0xf0);
  bVar1 = pbVar12[1];
  bVar4 = *pbVar12;
  bVar14 = pbVar12 < *(byte **)(iVar7 + 0xf4);
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar9 - 1 ^ uVar9) >> 0xf];
  if (bVar14) {
    pbVar12 = pbVar12 + 2;
  }
  if (bVar14) {
    *(byte **)(iVar7 + 0xf0) = pbVar12;
  }
  *(uint *)(iVar7 + 0xe0) =
       uVar9 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar5;
}
