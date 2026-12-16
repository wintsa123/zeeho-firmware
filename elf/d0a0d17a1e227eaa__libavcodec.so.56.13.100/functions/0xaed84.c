// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_request_sample、FUN_0033fa10、FUN_00340694、memset、FUN_000aec10，使用字符串 "Pixel format 0x%0x"，并访问全局量 LAB_000aefac，按多分支选择处理路径。
// 名称：FUN_000aed84
// 地址：0xaed84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000aed84(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  ushort *puVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  uint *extraout_r12;
  uint *puVar20;
  int iVar21;
  uint local_12c;
  uint local_128 [65];

  iVar13 = *(int *)(param_4 + 0x1c);
  piVar9 = *(int **)(param_1 + 0x3c);
  iVar6 = *(int *)(param_4 + 0x18);
  if (0x1f < iVar13) {
    bVar3 = *(byte *)(iVar6 + 1);
    uVar19 = bVar3 & 0xe0;
    piVar9[2] = uVar19;
    bVar1 = *(byte *)(iVar6 + 0x13);
    uVar2 = *(ushort *)(iVar6 + 0xe);
    uVar4 = *(ushort *)(iVar6 + 0x10);
    piVar9[1] = (uint)bVar1;
    uVar5 = *(ushort *)(iVar6 + 0x14);
    piVar9[4] = iVar6 + 0x20;
    uVar16 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
    uVar11 = (uVar4 & 0xff) << 8 | (uint)(uVar4 >> 8);
    uVar7 = (uVar5 & 0xff) << 8 | (uint)(uVar5 >> 8);
    piVar9[5] = uVar7;
    piVar9[6] = iVar6 + 0x20 + uVar7;
    piVar9[7] = (iVar13 - uVar7) + -0x20;
    if ((uVar7 < 0x201) && (bVar1 != 0 && (int)(uVar7 + 0x1f) < iVar13)) {
      if ((bVar3 & 0x60) != 0) {
        avpriv_request_sample(param_1,"Pixel format 0x%0x",uVar19);
        return -0x45574150;
      }
      iVar6 = FUN_0033fa10(param_1,uVar16,uVar11);
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = *(int *)(param_1 + 0x7c);
      iVar8 = piVar9[1];
      uVar7 = *(int *)(*piVar9 + 0x78) + 0xfU & 0xfffffff0;
      piVar9[3] = uVar7 - *(int *)(*piVar9 + 0x78);
      uVar19 = iVar8 * iVar6 * uVar7;
      uVar7 = uVar19 & ~((int)uVar19 >> 0x20);
      if ((int)uVar19 < 0) {
        uVar7 = uVar19 + 7;
      }
      if ((int)uVar7 >> 3 <= piVar9[7]) {
        uVar7 = bVar3 & 7;
        if ((bVar3 & 7) == 0) {
          if (piVar9[5] != 0 && iVar8 < 9) {
            *(undefined4 *)(param_1 + 0x8c) = 0xb;
            iVar6 = FUN_00340694(param_1,param_2,uVar7);
            if (iVar6 < 0) {
              return iVar6;
            }
            param_2[0x16] = 1;
            puVar20 = memset((void *)param_2[1],uVar7,0x400);
            if (1 < piVar9[5]) {
              iVar6 = 0;
              do {
                uVar2 = *(ushort *)(piVar9[4] + iVar6 * 2);
                iVar6 = iVar6 + 1;
                *puVar20 = ((uVar2 >> 8 & 0xf0) + (uint)(uVar2 >> 0xc)) * 0x100 |
                           (uVar2 & 0xf) * 0x110000 | (uVar2 >> 8 & 0xf) * 0x11 | 0xff000000;
                puVar20 = puVar20 + 1;
              } while (iVar6 < piVar9[5] / 2);
            }
            FUN_000aec10(piVar9,param_2[8],*param_2);
            goto LAB_000aefac;
          }
        }
        else if ((uVar7 == 1) && ((iVar8 - 6U & 0xfffffffd) == 0)) {
          if (piVar9[5] != 1 << (iVar8 - 1U & 0xff)) {
            return -0x41444e49;
          }
          *(undefined4 *)(param_1 + 0x8c) = 3;
          iVar6 = FUN_00340694(param_1,param_2,0);
          if (iVar6 < 0) {
            return iVar6;
          }
          param_2[0x16] = 1;
          puVar20 = (uint *)0xaee9d;
          av_fast_padded_malloc(piVar9 + 8,piVar9 + 9,uVar11 * uVar16 + 0x20);
          pbVar17 = (byte *)piVar9[8];
          if (pbVar17 == (byte *)0x0) {
            return -0xc;
          }
          iVar6 = piVar9[5];
          if (piVar9[1] == 8) {
            puVar14 = (undefined1 *)*param_2;
            if (1 < iVar6) {
              puVar20 = &local_12c;
            }
            iVar8 = *piVar9;
            if (1 < iVar6) {
              iVar12 = 0;
              puVar15 = (ushort *)piVar9[4];
              do {
                uVar2 = *puVar15;
                iVar12 = iVar12 + 1;
                puVar20 = puVar20 + 1;
                *puVar20 = ((uVar2 >> 8 & 0xf0) + (uint)(uVar2 >> 0xc)) * 0x100 |
                           (uVar2 & 0xf) * 0x110000 | (uVar2 >> 8 & 0xf) * 0x11 | 0xff000000;
                puVar15 = puVar15 + 1;
              } while (iVar12 < iVar6 / 2);
            }
            FUN_000aec10(piVar9,*(undefined4 *)(iVar8 + 0x78),pbVar17);
            iVar6 = *(int *)(iVar8 + 0x7c);
            if (0 < iVar6) {
              iVar12 = *(int *)(iVar8 + 0x78);
              iVar21 = 0;
              do {
                if (0 < iVar12) {
                  iVar6 = 0;
                  uVar7 = local_128[0] & 0xff00;
                  uVar11 = local_128[0] & 0xff0000;
                  uVar16 = local_128[0] & 0xff;
                  puVar10 = puVar14;
                  pbVar18 = pbVar17;
                  do {
                    pbVar17 = pbVar18 + 1;
                    uVar19 = *pbVar18 & 0x3f;
                    bVar1 = *pbVar18 >> 6;
                    if (bVar1 == 2) {
                      uVar11 = uVar11 & 0x30000 | uVar19 << 0x12;
                    }
                    else if (bVar1 == 3) {
                      uVar7 = uVar7 & 0x300 | uVar19 << 10;
                    }
                    else if (bVar1 == 1) {
                      uVar16 = uVar16 & 3 | uVar19 << 2;
                    }
                    else {
                      uVar16 = local_128[uVar19];
                      uVar11 = uVar16 & 0xff0000;
                      uVar7 = uVar16 & 0xff00;
                      uVar16 = uVar16 & 0xff;
                    }
                    *puVar10 = (char)uVar16;
                    iVar6 = iVar6 + 1;
                    puVar10[1] = (char)(uVar7 >> 8);
                    puVar10[2] = (char)(uVar11 >> 0x10);
                    iVar12 = *(int *)(iVar8 + 0x78);
                    puVar10 = puVar10 + 3;
                    pbVar18 = pbVar17;
                  } while (iVar6 < iVar12);
                  iVar6 = *(int *)(iVar8 + 0x7c);
                }
                iVar21 = iVar21 + 1;
                puVar14 = puVar14 + param_2[8];
              } while (iVar21 < iVar6);
            }
          }
          else {
            puVar14 = (undefined1 *)*param_2;
            puVar20 = extraout_r12;
            if (1 < iVar6) {
              puVar20 = &local_12c;
            }
            iVar8 = *piVar9;
            if (1 < iVar6) {
              iVar12 = 0;
              puVar15 = (ushort *)piVar9[4];
              do {
                uVar2 = *puVar15;
                iVar12 = iVar12 + 1;
                puVar20 = puVar20 + 1;
                *puVar20 = ((uVar2 >> 8 & 0xf0) + (uint)(uVar2 >> 0xc)) * 0x100 |
                           (uVar2 & 0xf) * 0x110000 | (uVar2 >> 8 & 0xf) * 0x11 | 0xff000000;
                puVar15 = puVar15 + 1;
              } while (iVar12 < iVar6 / 2);
            }
            FUN_000aec10(piVar9,*(undefined4 *)(iVar8 + 0x78),pbVar17);
            iVar6 = *(int *)(iVar8 + 0x7c);
            if (0 < iVar6) {
              iVar12 = *(int *)(iVar8 + 0x78);
              iVar21 = 0;
              do {
                if (0 < iVar12) {
                  iVar6 = 0;
                  uVar7 = local_128[0] & 0xff;
                  uVar11 = local_128[0] & 0xff0000;
                  puVar10 = puVar14;
                  pbVar18 = pbVar17;
                  uVar16 = local_128[0] & 0xff00;
                  do {
                    pbVar17 = pbVar18 + 1;
                    uVar19 = *pbVar18 & 0xf;
                    switch(*pbVar18 >> 4) {
                    case 0:
                      uVar7 = local_128[uVar19];
                      uVar11 = uVar7 & 0xff0000;
                      uVar16 = uVar7 & 0xff00;
                      uVar7 = uVar7 & 0xff;
                      break;
                    case 1:
                      uVar7 = uVar19 * 0x11;
                      break;
                    case 2:
                      uVar11 = uVar19 * 0x110000;
                      break;
                    case 3:
                      uVar16 = uVar19 * 0x1100;
                    }
                    *puVar10 = (char)uVar7;
                    uVar19 = uVar7 | uVar11 | uVar16;
                    iVar6 = iVar6 + 1;
                    puVar10[1] = (char)(uVar19 >> 8);
                    puVar10[2] = (char)(uVar19 >> 0x10);
                    iVar12 = *(int *)(iVar8 + 0x78);
                    puVar10 = puVar10 + 3;
                    pbVar18 = pbVar17;
                  } while (iVar6 < iVar12);
                  iVar6 = *(int *)(iVar8 + 0x7c);
                }
                iVar21 = iVar21 + 1;
                puVar14 = puVar14 + param_2[8];
              } while (iVar21 < iVar6);
            }
          }
LAB_000aefac:
          *param_3 = 1;
          return iVar13;
        }
        avpriv_request_sample(param_1,"Encoding %d and bpp %d",uVar7);
        return -0x45574150;
      }
    }
  }
  return -0x41444e49;
}
