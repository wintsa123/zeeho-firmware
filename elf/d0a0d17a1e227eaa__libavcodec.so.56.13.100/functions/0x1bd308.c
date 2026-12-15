// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bd308
// 地址：0x1bd308
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bd308(int param_1)

{
  byte bVar1;
  byte bVar2;
  sbyte sVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;

  uVar10 = (uint)*(byte *)(*(int *)(param_1 + 0xb8) + 0x661);
  uVar5 = 0;
  if (uVar10 < 5) {
    uVar10 = 5;
  }
  do {
    iVar6 = *(int *)(param_1 + 0x88);
    uVar11 = *(uint *)(iVar6 + 0xe4) -
             (uint)(byte)(&DAT_00a5c4c0)
                         [(uint)*(byte *)(iVar6 + 0xb1) + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    uVar8 = uVar11 * 0x20000;
    iVar12 = uVar8 - *(int *)(iVar6 + 0xe0);
    uVar9 = iVar12 >> 0x1f;
    uVar14 = *(byte *)(iVar6 + 0xb1) ^ uVar9;
    uVar7 = (uint)(byte)(&DAT_00a5c4c0)
                        [(uint)*(byte *)(iVar6 + 0xb1) + (*(uint *)(iVar6 + 0xe4) & 0xc0) * 2];
    if (-1 < iVar12) {
      uVar7 = uVar11;
    }
    iVar12 = *(int *)(iVar6 + 0xe0) - (uVar8 & uVar9);
    *(uint *)(iVar6 + 0xe4) = uVar7;
    *(int *)(iVar6 + 0xe0) = iVar12;
    *(undefined1 *)(iVar6 + 0xb1) = (&DAT_00a5c740)[uVar14];
    sVar3 = (&DAT_00a5c2c0)[uVar7];
    uVar9 = iVar12 << sVar3;
    *(uint *)(iVar6 + 0xe0) = uVar9;
    *(uint *)(iVar6 + 0xe4) = uVar7 << sVar3;
    if ((uVar9 & 0xffff) == 0) {
      pbVar13 = *(byte **)(iVar6 + 0xf0);
      bVar1 = pbVar13[1];
      bVar2 = *pbVar13;
      bVar4 = (&DAT_00a5c2c0)[(int)(uVar9 - 1 ^ uVar9) >> 0xf];
      if (pbVar13 < *(byte **)(iVar6 + 0xf4)) {
        *(byte **)(iVar6 + 0xf0) = pbVar13 + 2;
      }
      *(uint *)(iVar6 + 0xe0) =
           uVar9 + ((uint)bVar1 * 2 + (uint)bVar2 * 0x200 + -0xffff << (7 - bVar4 & 0xff));
    }
  } while (((uVar14 & 1) != 0) && (uVar5 = uVar5 + 1, uVar10 != uVar5));
  return;
}
