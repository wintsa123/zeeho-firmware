// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001bd254
// 地址：0x1bd254
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bd254(int param_1)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;

  iVar7 = *(int *)(param_1 + 0x88);
  uVar5 = *(uint *)(iVar7 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar7 + 0xb0) + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  uVar11 = uVar5 * 0x20000;
  iVar9 = uVar11 - *(int *)(iVar7 + 0xe0);
  uVar10 = iVar9 >> 0x1f;
  uVar8 = *(byte *)(iVar7 + 0xb0) ^ uVar10;
  uVar6 = (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar7 + 0xb0) + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar9) {
    uVar6 = uVar5;
  }
  iVar9 = *(int *)(iVar7 + 0xe0) - (uVar11 & uVar10);
  *(uint *)(iVar7 + 0xe4) = uVar6;
  uVar5 = uVar8 & 1;
  *(int *)(iVar7 + 0xe0) = iVar9;
  *(undefined1 *)(iVar7 + 0xb0) = (&DAT_00a5c740)[uVar8];
  sVar2 = (&DAT_00a5c2c0)[uVar6];
  uVar8 = iVar9 << sVar2;
  *(uint *)(iVar7 + 0xe0) = uVar8;
  *(uint *)(iVar7 + 0xe4) = uVar6 << sVar2;
  if ((uVar8 & 0xffff) != 0) {
    return uVar5;
  }
  pbVar12 = *(byte **)(iVar7 + 0xf0);
  bVar1 = pbVar12[1];
  bVar4 = *pbVar12;
  bVar13 = pbVar12 < *(byte **)(iVar7 + 0xf4);
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf];
  if (bVar13) {
    pbVar12 = pbVar12 + 2;
  }
  if (bVar13) {
    *(byte **)(iVar7 + 0xf0) = pbVar12;
  }
  *(uint *)(iVar7 + 0xe0) =
       uVar8 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar5;
}
