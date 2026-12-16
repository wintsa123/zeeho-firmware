// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bd14，操作全局量 DAT_00520cdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031c458
// 地址：0x31c458
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0031c458(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  undefined *puVar24;
  undefined1 auStack_10a8 [128];
  int local_1028 [1025];

  if (0 < param_4) {
    piVar15 = local_1028;
    piVar23 = piVar15 + param_4 * 0x20;
    do {
      bVar1 = param_2[1];
      bVar2 = param_1[1];
      bVar3 = param_1[2];
      bVar4 = param_2[2];
      bVar9 = param_1[3];
      bVar5 = param_2[3];
      bVar6 = param_1[4];
      bVar7 = param_2[4];
      bVar10 = param_1[5];
      bVar8 = param_2[5];
      *piVar15 = ((uint)*param_1 - (uint)*param_2) * 0x10;
      bVar11 = param_2[6];
      bVar12 = param_1[6];
      piVar15[1] = ((uint)bVar2 - (uint)bVar1) * 0x10;
      bVar2 = param_1[7];
      bVar13 = param_2[7];
      piVar15[2] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      bVar3 = param_1[8];
      bVar4 = param_2[8];
      piVar15[3] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      bVar5 = param_2[9];
      bVar9 = param_1[9];
      piVar15[4] = ((uint)bVar6 - (uint)bVar7) * 0x10;
      bVar1 = param_1[10];
      bVar6 = param_2[10];
      piVar15[5] = ((uint)bVar10 - (uint)bVar8) * 0x10;
      piVar15[6] = ((uint)bVar12 - (uint)bVar11) * 0x10;
      piVar15[7] = ((uint)bVar2 - (uint)bVar13) * 0x10;
      piVar15[8] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      piVar15[9] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      piVar15[10] = ((uint)bVar1 - (uint)bVar6) * 0x10;
      bVar1 = param_2[0xc];
      bVar2 = param_1[0xc];
      bVar7 = param_2[0xe];
      bVar3 = param_1[0xd];
      bVar4 = param_2[0xd];
      bVar5 = param_1[0xe];
      bVar6 = param_1[0xf];
      bVar8 = param_2[0xf];
      piVar15[0xb] = ((uint)param_1[0xb] - (uint)param_2[0xb]) * 0x10;
      piVar15[0xc] = ((uint)bVar2 - (uint)bVar1) * 0x10;
      piVar15[0xd] = ((uint)bVar3 - (uint)bVar4) * 0x10;
      param_1 = param_1 + param_3;
      piVar15[0xe] = ((uint)bVar5 - (uint)bVar7) * 0x10;
      piVar15[0xf] = ((uint)bVar6 - (uint)bVar8) * 0x10;
      piVar15 = piVar15 + 0x20;
      param_2 = param_2 + param_3;
    } while (piVar23 != piVar15);
  }
  FUN_0031bd14(local_1028,auStack_10a8,0x10,param_4,0x20,param_5,4);
  iVar14 = 0;
  iVar22 = 0;
  puVar24 = &DAT_00520cdc + param_5 * 0x80;
  do {
    iVar20 = 0x20 << (4U - iVar22 & 0xff);
    iVar16 = 0x10 >> (4U - iVar22 & 0xff);
    uVar21 = (uint)(iVar22 != 0);
    do {
      iVar18 = *(int *)(puVar24 + uVar21 * 4);
      iVar19 = 0;
      iVar17 = 0;
      if ((uVar21 & 1) != 0) {
        iVar17 = iVar16;
      }
      if ((int)(uVar21 << 0x1e) < 0) {
        iVar17 = iVar17 + (iVar20 >> 1);
      }
      piVar15 = local_1028 + iVar17;
      do {
        iVar17 = *piVar15 * iVar18;
        if (iVar17 < 0) {
          iVar17 = -iVar17;
        }
        iVar14 = iVar14 + iVar17;
        if (iVar16 != 1) {
          iVar17 = piVar15[1] * iVar18;
          if (iVar17 < 0) {
            iVar17 = -iVar17;
          }
          iVar14 = iVar14 + iVar17;
          if (iVar16 != 2) {
            iVar17 = piVar15[2] * iVar18;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            iVar14 = iVar14 + iVar17;
            if (iVar16 != 3) {
              iVar17 = piVar15[3] * iVar18;
              if (iVar17 < 0) {
                iVar17 = -iVar17;
              }
              iVar14 = iVar14 + iVar17;
              if (iVar16 != 4) {
                iVar17 = piVar15[4] * iVar18;
                if (iVar17 < 0) {
                  iVar17 = -iVar17;
                }
                iVar14 = iVar14 + iVar17;
                if (iVar16 != 5) {
                  iVar17 = piVar15[5] * iVar18;
                  if (iVar17 < 0) {
                    iVar17 = -iVar17;
                  }
                  iVar14 = iVar14 + iVar17;
                  if (iVar16 != 6) {
                    iVar17 = piVar15[6] * iVar18;
                    if (iVar17 < 0) {
                      iVar17 = -iVar17;
                    }
                    iVar14 = iVar14 + iVar17;
                    if (iVar16 == 8) {
                      iVar17 = piVar15[7] * iVar18;
                      if (iVar17 < 0) {
                        iVar17 = -iVar17;
                      }
                      iVar14 = iVar14 + iVar17;
                    }
                  }
                }
              }
            }
          }
        }
        iVar19 = iVar19 + 1;
        piVar15 = piVar15 + iVar20;
      } while (iVar16 != iVar19);
      uVar21 = uVar21 + 1;
    } while (uVar21 != 4);
    iVar22 = iVar22 + 1;
    puVar24 = puVar24 + 0x10;
  } while (iVar22 != 4);
  return iVar14 >> 9;
}
