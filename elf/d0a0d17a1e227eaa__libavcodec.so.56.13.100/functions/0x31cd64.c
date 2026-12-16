// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031bc38、FUN_0031b668、SBORROW4，操作全局量 LAB_0031ce80、LAB_0031cf40，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031cd64
// 地址：0x31cd64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031cd64(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  short *psVar21;
  uint uVar22;
  short *psVar23;
  short *psVar24;
  bool bVar25;
  int local_58;
  short *local_54;
  int local_4c;
  uint local_30;
  int local_2c;

  if (param_8 == 1) {
    local_2c = 3;
  }
  else {
    if (param_8 == 2) {
      return;
    }
    local_2c = 5;
  }
  if (-1 < (int)(param_9 - 1U)) {
    param_2 = param_9 * 0x14 + param_2;
    local_30 = param_9 - 1U;
    do {
      uVar2 = param_6 >> (local_30 & 0xff);
      uVar20 = *(uint *)(param_2 + -4);
      uVar18 = uVar2 - 1;
      iVar19 = param_5 >> (local_30 & 0xff);
      uVar12 = (param_10 >> (local_30 & 0xff)) + local_2c;
      iVar8 = param_7 << (local_30 & 0xff);
      if ((int)uVar2 <= (int)uVar12) {
        uVar12 = uVar2;
      }
      iVar9 = uVar18 * 2;
      while ((int)uVar20 <= (int)uVar12) {
        while (param_8 != 0) {
          if (param_8 == 1) {
            iVar13 = *(int *)(param_2 + -0x14);
            uVar22 = uVar20 + 1;
            psVar14 = *(short **)(param_2 + -0x10);
            iVar10 = *param_3;
            uVar4 = uVar22;
            while (uVar18 < uVar4) {
              if ((int)uVar4 < 1) {
                uVar4 = -uVar4;
              }
              else {
                uVar4 = iVar9 - uVar4;
              }
            }
            uVar15 = uVar22;
            if (*(int *)(iVar10 + uVar4 * iVar8 * 4) == 0) {
              while (uVar18 < uVar15) {
                if ((int)uVar15 < 1) {
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = iVar9 - uVar15;
                }
              }
              psVar21 = (short *)FUN_0031bc38(param_3,uVar15 * iVar8);
              iVar10 = *param_3;
            }
            else {
              uVar4 = uVar22;
              while (uVar18 < uVar4) {
                if ((int)uVar4 < 1) {
                  uVar4 = -uVar4;
                }
                else {
                  uVar4 = iVar9 - uVar4;
                }
              }
              psVar21 = *(short **)(iVar10 + uVar4 * iVar8 * 4);
            }
            uVar4 = uVar20 + 2;
            uVar15 = uVar4;
            while (uVar18 < uVar15) {
              if ((int)uVar15 < 1) {
                uVar15 = -uVar15;
              }
              else {
                uVar15 = iVar9 - uVar15;
              }
            }
            if (*(int *)(iVar10 + uVar15 * iVar8 * 4) == 0) {
              while (uVar15 = uVar4, uVar18 < uVar15) {
                uVar4 = -uVar15;
                if (0 < (int)uVar15) {
                  uVar4 = iVar9 - uVar15;
                }
              }
              local_58 = FUN_0031bc38(param_3,uVar15 * iVar8);
              if (uVar2 <= uVar22) goto LAB_0031ce80;
LAB_0031cf40:
              if (uVar20 < uVar2) {
                if (0 < iVar19) {
                  psVar23 = psVar14 + -1;
                  psVar3 = (short *)(local_58 + -2);
                  psVar24 = (short *)(iVar13 + -2);
                  psVar6 = psVar21;
                  do {
                    psVar23 = psVar23 + 1;
                    psVar3 = psVar3 + 1;
                    sVar1 = *psVar6 - (short)((int)*psVar23 + (int)*psVar3 + 2 >> 2);
                    psVar7 = psVar6 + 1;
                    *psVar6 = sVar1;
                    psVar24 = psVar24 + 1;
                    *psVar23 = *psVar23 + (short)((int)sVar1 + (int)*psVar24 >> 1);
                    psVar6 = psVar7;
                  } while (psVar21 + iVar19 != psVar7);
                }
                goto LAB_0031ceb4;
              }
              if (0 < iVar19) {
                psVar23 = psVar14 + -1;
                psVar3 = (short *)(local_58 + -2);
                psVar24 = psVar21;
                do {
                  psVar23 = psVar23 + 1;
                  psVar3 = psVar3 + 1;
                  psVar6 = psVar24 + 1;
                  *psVar24 = *psVar24 - (short)((int)*psVar23 + (int)*psVar3 + 2 >> 2);
                  psVar24 = psVar6;
                } while (psVar21 + iVar19 != psVar6);
              }
LAB_0031cf78:
              if (uVar20 - 1 < uVar2) {
LAB_0031cf7e:
                FUN_0031b668(iVar13,param_4,iVar19);
                if (uVar20 < uVar2) goto LAB_0031ceba;
              }
            }
            else {
              while (uVar15 = uVar4, uVar18 < uVar15) {
                uVar4 = -uVar15;
                if (0 < (int)uVar15) {
                  uVar4 = iVar9 - uVar15;
                }
              }
              local_58 = *(int *)(iVar10 + uVar15 * iVar8 * 4);
              if (uVar22 < uVar2) goto LAB_0031cf40;
LAB_0031ce80:
              if (uVar2 <= uVar20) goto LAB_0031cf78;
              if (0 < iVar19) {
                psVar3 = psVar21 + -1;
                psVar23 = (short *)(iVar13 + -2);
                psVar24 = psVar14;
                do {
                  psVar23 = psVar23 + 1;
                  psVar3 = psVar3 + 1;
                  psVar6 = psVar24 + 1;
                  *psVar24 = *psVar24 + (short)((int)*psVar23 + (int)*psVar3 >> 1);
                  psVar24 = psVar6;
                } while (psVar14 + iVar19 != psVar6);
              }
LAB_0031ceb4:
              if (uVar20 - 1 < uVar2) goto LAB_0031cf7e;
LAB_0031ceba:
              FUN_0031b668(psVar14,param_4,iVar19);
            }
            *(short **)(param_2 + -0x14) = psVar21;
            *(int *)(param_2 + -0x10) = local_58;
            uVar20 = *(int *)(param_2 + -4) + 2;
            *(uint *)(param_2 + -4) = uVar20;
            if ((int)uVar12 < (int)uVar20) goto LAB_0031cee0;
          }
        }
        iVar10 = *(int *)(param_2 + -0xc);
        uVar22 = uVar20 + 3;
        iVar16 = *(int *)(param_2 + -0x14);
        iVar13 = *(int *)(param_2 + -8);
        iVar17 = *(int *)(param_2 + -0x10);
        iVar11 = *param_3;
        uVar4 = uVar22;
        while (uVar18 < uVar4) {
          if ((int)uVar4 < 1) {
            uVar4 = -uVar4;
          }
          else {
            uVar4 = iVar9 - uVar4;
          }
        }
        uVar15 = uVar22;
        if (*(int *)(iVar11 + uVar4 * iVar8 * 4) == 0) {
          while (uVar18 < uVar15) {
            if ((int)uVar15 < 1) {
              uVar15 = -uVar15;
            }
            else {
              uVar15 = iVar9 - uVar15;
            }
          }
          local_54 = (short *)FUN_0031bc38(param_3,uVar15 * iVar8);
          iVar11 = *param_3;
        }
        else {
          uVar4 = uVar22;
          while (uVar18 < uVar4) {
            if ((int)uVar4 < 1) {
              uVar4 = -uVar4;
            }
            else {
              uVar4 = iVar9 - uVar4;
            }
          }
          local_54 = *(short **)(iVar11 + uVar4 * iVar8 * 4);
        }
        uVar15 = uVar20 + 4;
        uVar4 = uVar15;
        while (uVar18 < uVar4) {
          if ((int)uVar4 < 1) {
            uVar4 = -uVar4;
          }
          else {
            uVar4 = iVar9 - uVar4;
          }
        }
        uVar5 = uVar15;
        if (*(int *)(iVar11 + uVar4 * iVar8 * 4) == 0) {
          while (uVar18 < uVar5) {
            if ((int)uVar5 < 1) {
              uVar5 = -uVar5;
            }
            else {
              uVar5 = iVar9 - uVar5;
            }
          }
          local_4c = FUN_0031bc38(param_3,uVar5 * iVar8);
          bVar25 = uVar2 == uVar15;
          uVar4 = uVar2 - uVar15;
          if ((int)uVar2 > (int)uVar15) {
            bVar25 = uVar20 == 0;
            uVar4 = uVar20;
          }
          if (bVar25 || (int)uVar4 < 0 != ((int)uVar2 <= (int)uVar15 && SBORROW4(uVar2,uVar15)))
          goto LAB_0031d052;
LAB_0031d166:
          (*(code *)*param_1)(iVar16,iVar17,iVar10,iVar13,local_54,local_4c,iVar19);
          if (uVar20 - 1 < uVar2) {
LAB_0031d0da:
            (*(code *)param_1[1])(iVar16,param_4,iVar19);
          }
          if (uVar20 < uVar2) {
LAB_0031d0ea:
            (*(code *)param_1[1])(iVar17,param_4,iVar19);
          }
        }
        else {
          uVar4 = uVar15;
          while (uVar18 < uVar4) {
            if ((int)uVar4 < 1) {
              uVar4 = -uVar4;
            }
            else {
              uVar4 = iVar9 - uVar4;
            }
          }
          bVar25 = uVar2 == uVar15;
          uVar5 = uVar2 - uVar15;
          if ((int)uVar2 > (int)uVar15) {
            bVar25 = uVar20 == 0;
            uVar5 = uVar20;
          }
          local_4c = *(int *)(iVar11 + uVar4 * iVar8 * 4);
          if (!bVar25 && (int)uVar5 < 0 == ((int)uVar2 <= (int)uVar15 && SBORROW4(uVar2,uVar15)))
          goto LAB_0031d166;
LAB_0031d052:
          if (uVar2 <= uVar22) {
            if (uVar20 + 2 < uVar2) {
              if (iVar19 < 1) goto LAB_0031d1da;
LAB_0031d196:
              psVar23 = (short *)(iVar13 + -2);
              iVar11 = 0;
              psVar14 = (short *)(iVar10 + -2);
              psVar21 = local_54 + -1;
              do {
                psVar14 = psVar14 + 1;
                iVar11 = iVar11 + 1;
                psVar21 = psVar21 + 1;
                psVar23 = psVar23 + 1;
                *psVar23 = *psVar23 - (*psVar14 + *psVar21);
              } while (iVar11 < iVar19);
              if (uVar20 + 1 < uVar2) {
LAB_0031d206:
                psVar14 = (short *)(iVar10 + -2);
                psVar23 = (short *)(iVar13 + -2);
                iVar11 = 0;
                psVar21 = (short *)(iVar17 + -2);
                do {
                  psVar14 = psVar14 + 1;
                  iVar11 = iVar11 + 1;
                  psVar21 = psVar21 + 1;
                  psVar23 = psVar23 + 1;
                  *psVar14 = *psVar14 +
                             (short)((int)*psVar21 + (int)*psVar23 + *psVar14 * 4 + 8 >> 4);
                } while (iVar11 < iVar19);
                if (uVar2 <= uVar20) goto joined_r0x0031d23c;
              }
              else {
LAB_0031d1c8:
                if (uVar2 <= uVar20) goto joined_r0x0031d23c;
                if (iVar19 < 1) goto LAB_0031d0d4;
              }
LAB_0031d0b0:
              psVar21 = (short *)(iVar10 + -2);
              psVar23 = (short *)(iVar17 + -2);
              iVar11 = 0;
              psVar14 = (short *)(iVar16 + -2);
              do {
                psVar14 = psVar14 + 1;
                iVar11 = iVar11 + 1;
                psVar21 = psVar21 + 1;
                psVar23 = psVar23 + 1;
                *psVar23 = *psVar23 + (short)(((int)*psVar14 + (int)*psVar21) * 3 >> 1);
              } while (iVar11 < iVar19);
            }
            else {
LAB_0031d1f0:
              if (uVar2 <= uVar20 + 1) goto LAB_0031d1c8;
              if (0 < iVar19) goto LAB_0031d206;
LAB_0031d1e0:
              if (uVar2 <= uVar20) goto joined_r0x0031d23c;
            }
LAB_0031d0d4:
            if (uVar20 - 1 < uVar2) goto LAB_0031d0da;
            goto LAB_0031d0ea;
          }
          if (iVar19 < 1) {
            if (uVar2 <= uVar20 + 2) goto LAB_0031d1f0;
LAB_0031d1da:
            if (uVar20 + 1 < uVar2) goto LAB_0031d1e0;
            goto LAB_0031d1c8;
          }
          psVar14 = (short *)(iVar13 + -2);
          psVar21 = (short *)(local_4c + -2);
          psVar23 = local_54;
          do {
            psVar14 = psVar14 + 1;
            psVar21 = psVar21 + 1;
            psVar3 = psVar23 + 1;
            *psVar23 = *psVar23 - (short)(((int)*psVar14 + (int)*psVar21) * 3 + 4 >> 3);
            psVar23 = psVar3;
          } while (local_54 + iVar19 != psVar3);
          if (uVar20 + 2 < uVar2) goto LAB_0031d196;
          if (uVar20 + 1 < uVar2) goto LAB_0031d206;
          if (uVar20 < uVar2) goto LAB_0031d0b0;
joined_r0x0031d23c:
          if (uVar20 - 1 < uVar2) goto LAB_0031d0da;
        }
        *(int *)(param_2 + -0x14) = iVar10;
        uVar20 = *(int *)(param_2 + -4) + 2;
        *(int *)(param_2 + -0x10) = iVar13;
        *(short **)(param_2 + -0xc) = local_54;
        *(int *)(param_2 + -8) = local_4c;
        *(uint *)(param_2 + -4) = uVar20;
      }
LAB_0031cee0:
      param_2 = param_2 + -0x14;
      bVar25 = local_30 != 0;
      local_30 = local_30 - 1;
    } while (bVar25);
  }
  return;
}
