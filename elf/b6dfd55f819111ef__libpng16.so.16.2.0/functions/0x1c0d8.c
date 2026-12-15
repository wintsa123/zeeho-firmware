// 功能：实现 png_set_quantize：设置、写入或发送数据；调用 FUN_0001bd28、png_malloc、png_calloc、png_malloc_warn、png_free，操作全局量 LAB_0001c4fa，根据条件分支处理，包含循环遍历。
// 名称：png_set_quantize
// 地址：0x1c0d8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_quantize(int param_1,byte *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *__s;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  int local_3c;

  iVar5 = FUN_0001bd28(param_1,0);
  if (iVar5 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x40;
    if (param_6 == 0) {
      uVar6 = png_malloc(param_1,param_3);
      *(undefined4 *)(param_1 + 0x354) = uVar6;
      for (iVar5 = 0; iVar5 < (int)param_3; iVar5 = iVar5 + 1) {
        *(char *)(*(int *)(param_1 + 0x354) + iVar5) = (char)iVar5;
      }
    }
    if ((int)param_4 < (int)param_3) {
      if (param_5 == 0) {
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x3cc) = uVar6;
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x3d0) = uVar6;
        for (iVar5 = 0; iVar5 < (int)param_3; iVar5 = iVar5 + 1) {
          *(char *)(*(int *)(param_1 + 0x3cc) + iVar5) = (char)iVar5;
          *(char *)(*(int *)(param_1 + 0x3d0) + iVar5) = (char)iVar5;
        }
        iVar5 = png_calloc(param_1,0xc04);
        local_3c = 0x60;
        puVar7 = (undefined4 *)0x0;
        uVar13 = param_3;
        do {
          uVar22 = 0;
          pbVar11 = param_2;
          while ((int)uVar22 < (int)(uVar13 - 1)) {
            pbVar20 = pbVar11;
            for (uVar23 = uVar22 + 1; uVar23 != uVar13; uVar23 = uVar23 + 1) {
              iVar14 = (uint)*pbVar11 - (uint)pbVar20[3];
              iVar18 = (uint)pbVar11[1] - (uint)pbVar20[4];
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
              iVar12 = (uint)pbVar11[2] - (uint)pbVar20[5];
              if (iVar12 < 0) {
                iVar12 = -iVar12;
              }
              iVar12 = iVar14 + iVar18 + iVar12;
              if (iVar12 <= local_3c) {
                puVar7 = (undefined4 *)png_malloc_warn(param_1,8);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0001c4fa;
                uVar6 = *(undefined4 *)(iVar5 + iVar12 * 4);
                *(char *)((int)puVar7 + 5) = (char)uVar23;
                *puVar7 = uVar6;
                *(char *)(puVar7 + 1) = (char)uVar22;
                *(undefined4 **)(iVar5 + iVar12 * 4) = puVar7;
              }
              pbVar20 = pbVar20 + 3;
            }
            pbVar11 = pbVar11 + 3;
            if (puVar7 == (undefined4 *)0x0) goto LAB_0001c4fa;
            uVar22 = uVar22 + 1;
          }
          if (puVar7 != (undefined4 *)0x0) {
            iVar14 = 0;
            do {
              for (piVar9 = *(int **)(iVar5 + iVar14 * 4); piVar9 != (int *)0x0;
                  piVar9 = (int *)*piVar9) {
                iVar18 = *(int *)(param_1 + 0x3cc);
                uVar22 = (uint)*(byte *)(piVar9 + 1);
                if (((int)(uint)*(byte *)(iVar18 + uVar22) < (int)uVar13) &&
                   (uVar23 = (uint)*(byte *)((int)piVar9 + 5),
                   (int)(uint)*(byte *)(iVar18 + uVar23) < (int)uVar13)) {
                  uVar15 = uVar13 & 1;
                  uVar13 = uVar13 - 1;
                  bVar24 = uVar15 != 0;
                  if (bVar24) {
                    uVar15 = uVar22;
                  }
                  else {
                    uVar15 = uVar23;
                  }
                  if (bVar24) {
                    uVar22 = uVar23;
                  }
                  iVar18 = (uint)*(byte *)(iVar18 + uVar15) * 3;
                  *(undefined2 *)(param_2 + iVar18) = *(undefined2 *)(param_2 + uVar13 * 3);
                  param_2[iVar18 + 2] = param_2[uVar13 * 3 + 2];
                  if (param_6 == 0) {
                    iVar18 = 0;
                    while( true ) {
                      if ((int)param_3 <= iVar18) break;
                      if (*(char *)(*(int *)(param_1 + 0x354) + iVar18) ==
                          *(char *)(*(int *)(param_1 + 0x3cc) + uVar15)) {
                        *(undefined1 *)(*(int *)(param_1 + 0x354) + iVar18) =
                             *(undefined1 *)(*(int *)(param_1 + 0x3cc) + uVar22);
                      }
                      if (*(byte *)(*(int *)(param_1 + 0x354) + iVar18) == uVar13) {
                        *(undefined1 *)(*(int *)(param_1 + 0x354) + iVar18) =
                             *(undefined1 *)(*(int *)(param_1 + 0x3cc) + uVar15);
                      }
                      iVar18 = iVar18 + 1;
                    }
                  }
                  *(undefined1 *)
                   (*(int *)(param_1 + 0x3cc) + (uint)*(byte *)(*(int *)(param_1 + 0x3d0) + uVar13))
                       = *(undefined1 *)(*(int *)(param_1 + 0x3cc) + uVar15);
                  *(undefined1 *)
                   (*(int *)(param_1 + 0x3d0) + (uint)*(byte *)(*(int *)(param_1 + 0x3cc) + uVar15))
                       = *(undefined1 *)(*(int *)(param_1 + 0x3d0) + uVar13);
                  *(char *)(*(int *)(param_1 + 0x3cc) + uVar15) = (char)uVar13;
                  *(char *)(*(int *)(param_1 + 0x3d0) + uVar13) = (char)uVar15;
                }
                if ((int)uVar13 <= (int)param_4) goto LAB_0001c4fa;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 <= local_3c);
          }
LAB_0001c4fa:
          piVar9 = (int *)(iVar5 + -4);
          do {
            piVar9 = piVar9 + 1;
            piVar16 = (int *)*piVar9;
            if ((int *)*piVar9 != (int *)0x0) {
              do {
                piVar17 = (int *)*piVar16;
                png_free(param_1,piVar16);
                piVar16 = piVar17;
              } while (piVar17 != (int *)0x0);
              puVar7 = (undefined4 *)0x0;
            }
            *piVar9 = 0;
          } while ((int *)(iVar5 + 0xc00) != piVar9);
          local_3c = local_3c + 0x60;
        } while ((int)param_4 < (int)uVar13);
        png_free(param_1,iVar5);
        png_free(param_1,*(undefined4 *)(param_1 + 0x3d0));
        png_free(param_1,*(undefined4 *)(param_1 + 0x3cc));
        *(undefined4 *)(param_1 + 0x3cc) = 0;
        *(undefined4 *)(param_1 + 0x3d0) = 0;
      }
      else {
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x3c8) = uVar6;
        for (iVar5 = 0; uVar13 = param_3, iVar5 < (int)param_3; iVar5 = iVar5 + 1) {
          *(char *)(*(int *)(param_1 + 0x3c8) + iVar5) = (char)iVar5;
        }
        do {
          uVar13 = uVar13 - 1;
          if ((int)uVar13 < (int)param_4) break;
          bVar24 = true;
          iVar5 = 0;
          while (iVar5 < (int)uVar13) {
            iVar18 = *(int *)(param_1 + 0x3c8);
            iVar14 = iVar5 + 1;
            bVar1 = *(byte *)(iVar18 + iVar5);
            if (*(ushort *)(param_5 + (uint)bVar1 * 2) <
                *(ushort *)(param_5 + (uint)*(byte *)(iVar18 + iVar14) * 2)) {
              *(byte *)(iVar18 + iVar5) = *(byte *)(iVar18 + iVar14);
              bVar24 = false;
              *(byte *)(*(int *)(param_1 + 0x3c8) + iVar14) = bVar1;
            }
            iVar5 = iVar14;
          }
        } while (!bVar24);
        if (param_6 == 0) {
          pbVar11 = param_2;
          uVar13 = param_3;
          for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
            if ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x3c8) + iVar5)) {
              do {
                uVar13 = uVar13 - 1;
              } while ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x3c8) + uVar13));
              iVar14 = uVar13 * 3;
              bVar3 = param_2[iVar14];
              bVar1 = param_2[iVar14 + 2];
              bVar2 = param_2[iVar14 + 1];
              *(undefined2 *)(param_2 + iVar14) = *(undefined2 *)pbVar11;
              param_2[iVar14 + 2] = pbVar11[2];
              iVar14 = *(int *)(param_1 + 0x354);
              *pbVar11 = bVar3;
              pbVar11[1] = bVar2;
              pbVar11[2] = bVar1;
              *(char *)(iVar14 + uVar13) = (char)iVar5;
              *(char *)(*(int *)(param_1 + 0x354) + iVar5) = (char)uVar13;
            }
            pbVar11 = pbVar11 + 3;
          }
          for (iVar5 = 0; iVar5 < (int)param_3; iVar5 = iVar5 + 1) {
            uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x354) + iVar5);
            if ((int)param_4 <= (int)uVar13) {
              iVar18 = uVar13 * 3;
              iVar12 = 0;
              iVar8 = 1;
              iVar14 = (uint)param_2[iVar18] - (uint)*param_2;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              iVar10 = (uint)param_2[iVar18 + 1] - (uint)param_2[1];
              if (iVar10 < 0) {
                iVar10 = -iVar10;
              }
              iVar21 = (uint)param_2[iVar18 + 2] - (uint)param_2[2];
              if (iVar21 < 0) {
                iVar21 = -iVar21;
              }
              iVar21 = iVar14 + iVar10 + iVar21;
              pbVar11 = param_2;
              for (; iVar8 < (int)param_4; iVar8 = iVar8 + 1) {
                uVar22 = (uint)param_2[iVar18] - (uint)pbVar11[3];
                uVar13 = (int)uVar22 >> 0x1f;
                iVar14 = (uint)param_2[iVar18 + 1] - (uint)pbVar11[4];
                if (iVar14 < 0) {
                  iVar14 = -iVar14;
                }
                iVar10 = (uint)param_2[iVar18 + 2] - (uint)pbVar11[5];
                if (iVar10 < 0) {
                  iVar10 = -iVar10;
                }
                iVar10 = iVar14 + ((uVar22 ^ uVar13) - uVar13) + iVar10;
                if (iVar10 < iVar21) {
                  iVar21 = iVar10;
                  iVar12 = iVar8;
                }
                pbVar11 = pbVar11 + 3;
              }
              *(char *)(*(int *)(param_1 + 0x354) + iVar5) = (char)iVar12;
            }
          }
        }
        else {
          for (iVar5 = 0; iVar5 < (int)param_4; iVar5 = iVar5 + 1) {
            if ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x3c8) + iVar5)) {
              do {
                param_3 = param_3 - 1;
              } while ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x3c8) + param_3));
              *(undefined2 *)(param_2 + iVar5 * 3) = *(undefined2 *)(param_2 + param_3 * 3);
              param_2[iVar5 * 3 + 2] = param_2[param_3 * 3 + 2];
            }
          }
        }
        png_free(param_1,*(undefined4 *)(param_1 + 0x3c8));
        *(undefined4 *)(param_1 + 0x3c8) = 0;
      }
      param_3 = param_4;
    }
    if (*(int *)(param_1 + 0x28c) == 0) {
      *(byte **)(param_1 + 0x28c) = param_2;
    }
    *(short *)(param_1 + 0x290) = (short)param_3;
    if (param_6 != 0) {
      uVar6 = png_calloc(param_1,0x8000);
      *(undefined4 *)(param_1 + 0x350) = uVar6;
      __s = (void *)png_malloc(param_1,0x8000);
      memset(__s,0xff,0x8000);
      for (iVar5 = 0; iVar5 < (int)param_3; iVar5 = iVar5 + 1) {
        uVar22 = (uint)(param_2[1] >> 3);
        uVar23 = (uint)(param_2[2] >> 3);
        uVar13 = (uint)(*param_2 >> 3);
        iVar14 = 0;
        do {
          if ((int)uVar13 < iVar14) {
            iVar18 = iVar14 - uVar13;
          }
          else {
            iVar18 = uVar13 - iVar14;
          }
          iVar12 = 0;
          do {
            if ((int)uVar22 < iVar12) {
              iVar8 = iVar12 - uVar22;
            }
            else {
              iVar8 = uVar22 - iVar12;
            }
            uVar15 = 0;
            iVar10 = iVar8;
            if (iVar8 < iVar18) {
              iVar10 = iVar18;
            }
            do {
              if ((int)uVar23 < (int)uVar15) {
                iVar21 = uVar15 - uVar23;
              }
              else {
                iVar21 = uVar23 - uVar15;
              }
              uVar19 = iVar14 << 10 | iVar12 << 5 | uVar15;
              uVar15 = uVar15 + 1;
              iVar4 = iVar21;
              if (iVar21 < iVar10) {
                iVar4 = iVar10;
              }
              iVar21 = iVar18 + iVar8 + iVar4 + iVar21;
              if (iVar21 < (int)(uint)*(byte *)((int)__s + uVar19)) {
                *(char *)((int)__s + uVar19) = (char)iVar21;
                *(char *)(*(int *)(param_1 + 0x350) + uVar19) = (char)iVar5;
              }
            } while (uVar15 != 0x20);
            iVar12 = iVar12 + 1;
          } while (iVar12 != 0x20);
          iVar14 = iVar14 + 1;
        } while (iVar14 != 0x20);
        param_2 = param_2 + 3;
      }
      png_free(param_1,__s);
      return;
    }
  }
  return;
}
