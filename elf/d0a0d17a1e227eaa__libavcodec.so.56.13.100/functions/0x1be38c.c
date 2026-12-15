// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00a5c4c0、DAT_00a5c740，根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xffff、0x200。
// 名称：FUN_001be38c
// 地址：0x1be38c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001be38c(int param_1,int param_2)

{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  bool bVar14;

  param_2 = param_2 * 4;
  iVar8 = *(int *)(param_1 + 0x88);
  uVar10 = (uint)*(byte *)(iVar8 + param_2 + 0xa6);
  uVar7 = *(uint *)(iVar8 + 0xe4) -
          (uint)(byte)(&DAT_00a5c4c0)[uVar10 + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
  uVar6 = uVar7 * 0x20000;
  iVar13 = uVar6 - *(int *)(iVar8 + 0xe0);
  uVar5 = iVar13 >> 0x1f;
  uVar11 = uVar5 ^ uVar10;
  if (iVar13 < 0) {
    uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar10 + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
  }
  iVar13 = *(int *)(iVar8 + 0xe0) - (uVar5 & uVar6);
  *(uint *)(iVar8 + 0xe4) = uVar7;
  uVar5 = uVar11 & 1;
  *(int *)(iVar8 + 0xe0) = iVar13;
  *(undefined1 *)(iVar8 + param_2 + 0xa6) = (&DAT_00a5c740)[uVar11];
  sVar2 = (&DAT_00a5c2c0)[uVar7];
  uVar6 = iVar13 << sVar2;
  *(uint *)(iVar8 + 0xe0) = uVar6;
  *(uint *)(iVar8 + 0xe4) = uVar7 << sVar2;
  if ((uVar6 & 0xffff) == 0) {
    pbVar12 = *(byte **)(iVar8 + 0xf0);
    *(uint *)(iVar8 + 0xe0) =
         uVar6 + ((uint)*pbVar12 * 0x200 + (uint)pbVar12[1] * 2 + -0xffff <<
                 (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar6 - 1 ^ uVar6) >> 0xf] & 0xff));
    if (pbVar12 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar12 + 2;
    }
  }
  if (uVar5 != 0) {
    iVar9 = *(int *)(param_1 + 0x88);
    uVar10 = (uint)*(byte *)(iVar9 + param_2 + 0xa7);
    uVar7 = *(uint *)(iVar9 + 0xe4) -
            (uint)(byte)(&DAT_00a5c4c0)[uVar10 + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
    iVar8 = uVar7 * 0x20000 - *(int *)(iVar9 + 0xe0);
    uVar6 = iVar8 >> 0x1f;
    uVar11 = uVar10 ^ uVar6;
    iVar13 = *(int *)(iVar9 + 0xe0) - (uVar7 * 0x20000 & uVar6);
    if (iVar8 < 0) {
      uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar10 + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
    }
    *(int *)(iVar9 + 0xe0) = iVar13;
    *(uint *)(iVar9 + 0xe4) = uVar7;
    *(undefined1 *)(iVar9 + param_2 + 0xa7) = (&DAT_00a5c740)[uVar11];
    sVar2 = (&DAT_00a5c2c0)[uVar7];
    uVar6 = iVar13 << sVar2;
    *(uint *)(iVar9 + 0xe0) = uVar6;
    *(uint *)(iVar9 + 0xe4) = uVar7 << sVar2;
    if ((uVar6 & 0xffff) == 0) {
      pbVar12 = *(byte **)(iVar9 + 0xf0);
      *(uint *)(iVar9 + 0xe0) =
           uVar6 + ((uint)pbVar12[1] * 2 + (uint)*pbVar12 * 0x200 + -0xffff <<
                   (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar6 - 1 ^ uVar6) >> 0xf] & 0xff));
      if (pbVar12 < *(byte **)(iVar9 + 0xf4)) {
        *(byte **)(iVar9 + 0xf0) = pbVar12 + 2;
      }
    }
    if ((uVar11 & 1) != 0) {
      iVar8 = *(int *)(param_1 + 0x88);
      uVar6 = (uint)*(byte *)(iVar8 + param_2 + 0xa8);
      uVar7 = *(uint *)(iVar8 + 0xe4) -
              (uint)(byte)(&DAT_00a5c4c0)[uVar6 + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
      iVar13 = uVar7 * 0x20000 - *(int *)(iVar8 + 0xe0);
      uVar5 = iVar13 >> 0x1f;
      uVar10 = uVar6 ^ uVar5;
      iVar9 = *(int *)(iVar8 + 0xe0) - (uVar7 * 0x20000 & uVar5);
      if (iVar13 < 0) {
        uVar7 = (uint)(byte)(&DAT_00a5c4c0)[uVar6 + (*(uint *)(iVar8 + 0xe4) & 0xc0) * 2];
      }
      *(int *)(iVar8 + 0xe0) = iVar9;
      *(uint *)(iVar8 + 0xe4) = uVar7;
      *(undefined1 *)(iVar8 + param_2 + 0xa8) = (&DAT_00a5c740)[uVar10];
      sVar2 = (&DAT_00a5c2c0)[uVar7];
      uVar5 = iVar9 << sVar2;
      *(uint *)(iVar8 + 0xe0) = uVar5;
      *(uint *)(iVar8 + 0xe4) = uVar7 << sVar2;
      if ((uVar5 & 0xffff) == 0) {
        pbVar12 = *(byte **)(iVar8 + 0xf0);
        *(uint *)(iVar8 + 0xe0) =
             ((uint)pbVar12[1] * 2 + (uint)*pbVar12 * 0x200 + -0xffff <<
             (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar5 - 1 ^ uVar5) >> 0xf] & 0xff)) + uVar5;
        if (pbVar12 < *(byte **)(iVar8 + 0xf4)) {
          *(byte **)(iVar8 + 0xf0) = pbVar12 + 2;
        }
      }
      if ((uVar10 & 1) == 0) {
        uVar5 = 2;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x88);
        uVar6 = (uint)*(byte *)(iVar9 + param_2 + 0xa9);
        uVar5 = *(uint *)(iVar9 + 0xe4) -
                (uint)(byte)(&DAT_00a5c4c0)[uVar6 + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
        iVar8 = uVar5 * 0x20000 - *(int *)(iVar9 + 0xe0);
        uVar7 = iVar8 >> 0x1f;
        uVar10 = uVar6 ^ uVar7;
        iVar13 = *(int *)(iVar9 + 0xe0) - (uVar5 * 0x20000 & uVar7);
        if (iVar8 < 0) {
          uVar5 = (uint)(byte)(&DAT_00a5c4c0)[uVar6 + (*(uint *)(iVar9 + 0xe4) & 0xc0) * 2];
        }
        *(int *)(iVar9 + 0xe0) = iVar13;
        *(uint *)(iVar9 + 0xe4) = uVar5;
        *(undefined1 *)(iVar9 + param_2 + 0xa9) = (&DAT_00a5c740)[uVar10];
        sVar2 = (&DAT_00a5c2c0)[uVar5];
        uVar7 = iVar13 << sVar2;
        *(uint *)(iVar9 + 0xe0) = uVar7;
        *(uint *)(iVar9 + 0xe4) = uVar5 << sVar2;
        if ((uVar7 & 0xffff) == 0) {
          pbVar12 = *(byte **)(iVar9 + 0xf0);
          bVar1 = pbVar12[1];
          bVar4 = *pbVar12;
          bVar14 = pbVar12 < *(byte **)(iVar9 + 0xf4);
          bVar3 = (&DAT_00a5c2c0)[(int)(uVar7 - 1 ^ uVar7) >> 0xf];
          if (bVar14) {
            pbVar12 = pbVar12 + 2;
          }
          if (bVar14) {
            *(byte **)(iVar9 + 0xf0) = pbVar12;
          }
          *(uint *)(iVar9 + 0xe0) =
               uVar7 + ((uint)bVar1 * 2 + (uint)bVar4 * 0x200 + -0xffff << (7 - bVar3 & 0xff));
        }
        if ((uVar10 & 1) == 0) {
          uVar5 = 3;
        }
        else {
          uVar5 = 4;
        }
      }
    }
  }
  return uVar5;
}
