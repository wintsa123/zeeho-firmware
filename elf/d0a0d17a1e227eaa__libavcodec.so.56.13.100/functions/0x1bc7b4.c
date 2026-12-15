// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001bc7b4
// 地址：0x1bc7b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bc7b4(int param_1)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  iVar7 = *(int *)(param_1 + 0x88);
  uVar9 = *(uint *)(iVar7 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar7 + 1) + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  uVar5 = uVar9 * 0x20000;
  iVar11 = uVar5 - *(int *)(iVar7 + 0xe0);
  uVar12 = iVar11 >> 0x1f;
  uVar8 = *(byte *)(iVar7 + 1) ^ uVar12;
  iVar6 = *(int *)(iVar7 + 0xe0) - (uVar5 & uVar12);
  uVar5 = (uint)(byte)(&DAT_00a5c4c0)
                      [(uint)*(byte *)(iVar7 + 1) + (*(uint *)(iVar7 + 0xe4) & 0xc0) * 2];
  if (-1 < iVar11) {
    uVar5 = uVar9;
  }
  *(int *)(iVar7 + 0xe0) = iVar6;
  uVar9 = uVar8 & 1;
  *(uint *)(iVar7 + 0xe4) = uVar5;
  *(undefined1 *)(iVar7 + 1) = (&DAT_00a5c740)[uVar8];
  sVar3 = (&DAT_00a5c2c0)[uVar5];
  uVar8 = iVar6 << sVar3;
  *(uint *)(iVar7 + 0xe0) = uVar8;
  *(uint *)(iVar7 + 0xe4) = uVar5 << sVar3;
  if ((uVar8 & 0xffff) == 0) {
    pbVar10 = *(byte **)(iVar7 + 0xf0);
    bVar1 = pbVar10[1];
    bVar2 = *pbVar10;
    bVar13 = pbVar10 < *(byte **)(iVar7 + 0xf4);
    bVar4 = (&DAT_00a5c2c0)[(int)(uVar8 - 1 ^ uVar8) >> 0xf];
    if (bVar13) {
      pbVar10 = pbVar10 + 2;
    }
    if (bVar13) {
      *(byte **)(iVar7 + 0xf0) = pbVar10;
    }
    *(uint *)(iVar7 + 0xe0) =
         uVar8 + ((uint)bVar1 * 2 + (uint)bVar2 * 0x200 + -0xffff << (7 - bVar4 & 0xff));
  }
  if (uVar9 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x88);
  uVar5 = *(int *)(iVar6 + 0xe0) * 2;
  *(uint *)(iVar6 + 0xe0) = uVar5;
  if ((uVar5 & 0xffff) == 0) {
    pbVar10 = *(byte **)(iVar6 + 0xf0);
    bVar1 = pbVar10[1];
    bVar2 = *pbVar10;
    if (pbVar10 < *(byte **)(iVar6 + 0xf4)) {
      *(byte **)(iVar6 + 0xf0) = pbVar10 + 2;
    }
    uVar5 = (uVar5 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
    *(uint *)(iVar6 + 0xe0) = uVar5;
  }
  if (*(int *)(iVar6 + 0xe4) * 0x20000 <= (int)uVar5) {
    *(uint *)(iVar6 + 0xe0) = uVar5 + *(int *)(iVar6 + 0xe4) * -0x20000;
    uVar9 = 2;
  }
  return uVar9;
}
