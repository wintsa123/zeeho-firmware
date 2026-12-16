// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001be168
// 地址：0x1be168
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001be168(int param_1,int param_2)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  bool bVar13;

  iVar6 = *(int *)(param_1 + 0x88);
  uVar7 = (uint)*(byte *)(iVar6 + (0x2a - param_2));
  uVar5 = *(uint *)(iVar6 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)[uVar7 + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
  uVar12 = uVar5 * 0x20000;
  iVar9 = uVar12 - *(int *)(iVar6 + 0xe0);
  uVar10 = iVar9 >> 0x1f;
  uVar8 = uVar7 ^ uVar10;
  uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar7 + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar9) {
    uVar7 = uVar5;
  }
  iVar9 = *(int *)(iVar6 + 0xe0) - (uVar12 & uVar10);
  *(uint *)(iVar6 + 0xe4) = uVar7;
  uVar5 = uVar8 & 1;
  *(int *)(iVar6 + 0xe0) = iVar9;
  *(undefined1 *)(iVar6 + (0x2a - param_2)) = (&DAT_00a5c740)[uVar8];
  sVar2 = (&DAT_00a5c2c0)[uVar7];
  uVar8 = iVar9 << sVar2;
  *(uint *)(iVar6 + 0xe0) = uVar8;
  *(uint *)(iVar6 + 0xe4) = uVar7 << sVar2;
  if ((uVar8 & 0xffff) != 0) {
    return uVar5;
  }
  pbVar11 = *(byte **)(iVar6 + 0xf0);
  bVar1 = pbVar11[1];
  bVar4 = *pbVar11;
  bVar13 = pbVar11 < *(byte **)(iVar6 + 0xf4);
  bVar3 = (&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf];
  if (bVar13) {
    pbVar11 = pbVar11 + 2;
  }
  if (bVar13) {
    *(byte **)(iVar6 + 0xf0) = pbVar11;
  }
  *(uint *)(iVar6 + 0xe0) =
       uVar8 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
  return uVar5;
}
