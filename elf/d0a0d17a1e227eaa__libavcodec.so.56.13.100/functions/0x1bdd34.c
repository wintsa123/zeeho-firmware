// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bc2f8，操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bdd34
// 地址：0x1bdd34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001bdd34(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  bool bVar15;

  if (param_2 + param_3 != 0xc) {
    iVar6 = *(int *)(param_1 + 0x88);
    iVar12 = *(int *)(iVar6 + 0x7a00) + 0x16;
    uVar7 = (uint)*(byte *)(iVar6 + iVar12);
    uVar9 = *(uint *)(iVar6 + 0xe4) -
            (uint)(byte)(&DAT_00a5c4c0)[uVar7 + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    uVar14 = uVar9 * 0x20000;
    iVar10 = uVar14 - *(int *)(iVar6 + 0xe0);
    uVar11 = iVar10 >> 0x1f;
    uVar8 = uVar7 ^ uVar11;
    uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar7 + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    if (-1 < iVar10) {
      uVar7 = uVar9;
    }
    iVar10 = *(int *)(iVar6 + 0xe0) - (uVar14 & uVar11);
    *(uint *)(iVar6 + 0xe4) = uVar7;
    *(int *)(iVar6 + 0xe0) = iVar10;
    *(undefined1 *)(iVar6 + iVar12) = (&DAT_00a5c740)[uVar8];
    sVar3 = (&DAT_00a5c2c0)[uVar7];
    uVar9 = iVar10 << sVar3;
    *(uint *)(iVar6 + 0xe0) = uVar9;
    *(uint *)(iVar6 + 0xe4) = uVar7 << sVar3;
    if ((uVar9 & 0xffff) == 0) {
      pbVar13 = *(byte **)(iVar6 + 0xf0);
      bVar1 = pbVar13[1];
      bVar2 = *pbVar13;
      bVar15 = pbVar13 < *(byte **)(iVar6 + 0xf4);
      bVar4 = (&DAT_00a5c2c0)[(int)(uVar9 - 1 ^ uVar9) >> 0xf];
      if (bVar15) {
        pbVar13 = pbVar13 + 2;
      }
      if (bVar15) {
        *(byte **)(iVar6 + 0xf0) = pbVar13;
      }
      *(uint *)(iVar6 + 0xe0) =
           uVar9 + ((uint)bVar1 * 2 + (uint)bVar2 * 0x200 + -0xffff << (7 - bVar4 & 0xff));
    }
    if ((uVar8 & 1) != 0) {
      return 2;
    }
  }
  uVar5 = FUN_001bc2f8(*(int *)(param_1 + 0x88) + 0xe0,*(int *)(param_1 + 0x88) + 0x1a);
  return uVar5;
}
