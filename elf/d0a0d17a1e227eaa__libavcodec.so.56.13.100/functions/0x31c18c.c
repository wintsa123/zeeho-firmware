// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bd14，操作全局量 UNK_00520c9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031c18c
// 地址：0x31c18c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0031c18c(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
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
  int iVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined *puVar25;
  int *piVar26;
  int iVar27;
  int local_10b0;
  undefined1 auStack_10a8 [128];
  int local_1028 [1025];

  if (0 < param_4) {
    piVar18 = local_1028;
    piVar26 = piVar18 + param_4 * 0x20;
    do {
      bVar2 = param_1[1];
      bVar3 = param_2[1];
      bVar8 = param_1[2];
      bVar9 = param_1[3];
      bVar4 = param_2[2];
      bVar5 = param_2[3];
      bVar10 = param_1[4];
      bVar6 = param_2[4];
      bVar11 = param_1[5];
      bVar12 = param_2[5];
      *piVar18 = ((uint)*param_1 - (uint)*param_2) * 0x10;
      bVar7 = param_1[6];
      bVar13 = param_2[6];
      piVar18[1] = ((uint)bVar2 - (uint)bVar3) * 0x10;
      bVar2 = param_1[7];
      bVar3 = param_2[7];
      param_1 = param_1 + param_3;
      piVar18[2] = ((uint)bVar8 - (uint)bVar4) * 0x10;
      piVar18[5] = ((uint)bVar11 - (uint)bVar12) * 0x10;
      piVar18[3] = ((uint)bVar9 - (uint)bVar5) * 0x10;
      piVar18[4] = ((uint)bVar10 - (uint)bVar6) * 0x10;
      param_2 = param_2 + param_3;
      piVar18[6] = ((uint)bVar7 - (uint)bVar13) * 0x10;
      piVar18[7] = ((uint)bVar2 - (uint)bVar3) * 0x10;
      piVar18 = piVar18 + 0x20;
    } while (piVar26 != piVar18);
  }
  FUN_0031bd14(local_1028,auStack_10a8,8,param_4,0x20,param_5,3);
  iVar20 = 0;
  local_10b0 = 0;
  puVar25 = &UNK_00520c9c + param_5 * 0x80;
  do {
    uVar22 = (uint)(local_10b0 != 0);
    iVar24 = 0x20 << (3U - local_10b0 & 0xff);
    iVar23 = 8 >> (3U - local_10b0 & 0xff);
    do {
      iVar16 = 0;
      if ((uVar22 & 1) != 0) {
        iVar16 = iVar23;
      }
      if ((int)(uVar22 << 0x1e) < 0) {
        iVar16 = iVar16 + (iVar24 >> 1);
      }
      iVar19 = *(int *)(puVar25 + uVar22 * 4);
      iVar14 = local_1028[iVar16] * iVar19;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar20 = iVar20 + iVar14;
      if (iVar23 != 1) {
        iVar14 = local_1028[iVar16 + 1] * iVar19;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        iVar14 = iVar14 + iVar20;
        if (iVar23 != 2) {
          iVar20 = local_1028[iVar16 + 2] * iVar19;
          if (iVar20 < 0) {
            iVar20 = -iVar20;
          }
          iVar14 = iVar14 + iVar20;
          if (iVar23 == 4) {
            iVar20 = local_1028[iVar16 + 3] * iVar19;
            if (iVar20 < 0) {
              iVar20 = -iVar20;
            }
            iVar14 = iVar14 + iVar20;
          }
        }
        iVar15 = iVar24 + iVar16;
        iVar21 = local_1028[iVar15] * iVar19;
        iVar20 = local_1028[iVar15 + 1] * iVar19;
        if (iVar21 < 0) {
          iVar21 = -iVar21;
        }
        if (iVar20 < 0) {
          iVar20 = -iVar20;
        }
        iVar20 = iVar21 + iVar14 + iVar20;
        if (iVar23 != 2) {
          iVar14 = local_1028[iVar15 + 2] * iVar19;
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          iVar20 = iVar20 + iVar14;
          if (iVar23 == 4) {
            iVar14 = local_1028[iVar15 + 3] * iVar19;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            iVar20 = iVar20 + iVar14;
          }
          iVar27 = iVar24 * 2 + iVar16;
          iVar14 = local_1028[iVar27] * iVar19;
          iVar21 = local_1028[iVar27 + 1] * iVar19;
          iVar15 = local_1028[iVar27 + 2] * iVar19;
          if (iVar14 < 0) {
            iVar14 = -iVar14;
          }
          if (iVar21 < 0) {
            iVar21 = -iVar21;
          }
          if (iVar15 < 0) {
            iVar15 = -iVar15;
          }
          iVar20 = iVar15 + iVar21 + iVar20 + iVar14;
          if (iVar23 == 4) {
            iVar16 = iVar24 * 3 + iVar16;
            iVar14 = local_1028[iVar27 + 3] * iVar19;
            iVar21 = local_1028[iVar16] * iVar19;
            iVar15 = local_1028[iVar16 + 1] * iVar19;
            uVar17 = local_1028[iVar16 + 2] * iVar19;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            iVar19 = local_1028[iVar16 + 3] * iVar19;
            if (iVar21 < 0) {
              iVar21 = -iVar21;
            }
            if (iVar15 < 0) {
              iVar15 = -iVar15;
            }
            uVar1 = (int)uVar17 >> 0x1f;
            if (iVar19 < 0) {
              iVar19 = -iVar19;
            }
            iVar20 = ((uVar17 ^ uVar1) - uVar1) + iVar15 + iVar20 + iVar14 + iVar21 + iVar19;
          }
        }
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 != 4);
    puVar25 = puVar25 + 0x10;
    local_10b0 = local_10b0 + 1;
  } while (local_10b0 != 3);
  return iVar20 >> 9;
}
