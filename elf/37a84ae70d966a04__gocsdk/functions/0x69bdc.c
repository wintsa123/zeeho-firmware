// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c724，操作全局量 LAB_00069d5c、LAB_0006a03c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069bdc
// 地址：0x69bdc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00069bdc(int param_1,int param_2,uint param_3,int param_4,short param_5,undefined4 param_6)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  uint *puVar7;
  short *psVar8;
  short sVar9;
  short sVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  ushort *local_58;
  ushort *local_54;
  int local_44;

  if (param_5 != 0) {
    local_54 = (ushort *)(param_4 + -2);
    iVar18 = 0;
    local_58 = (ushort *)(param_2 + -2);
    do {
      iVar13 = iVar18 * 4;
      uVar6 = *(uint *)(*(int *)(param_1 + 0x3e68) + iVar18 * 4);
      if (uVar6 == 0) {
        sVar9 = 0;
      }
      else {
        if ((uVar6 & 0xffff0000) == 0) {
          iVar3 = 0x10;
        }
        else {
          iVar3 = 0;
        }
        uVar19 = uVar6 << iVar3;
        if ((uVar19 & 0xff000000) == 0) {
          iVar3 = iVar3 + 8;
          uVar19 = uVar6 << iVar3;
        }
        if ((uVar19 & 0xf0000000) == 0) {
          iVar3 = iVar3 + 4;
          uVar19 = uVar6 << iVar3;
        }
        if ((uVar19 & 0xc0000000) == 0) {
          iVar3 = iVar3 + 2;
          uVar19 = uVar6 << iVar3;
        }
        sVar9 = (short)iVar3;
        if (-1 < (int)uVar19) {
          sVar9 = sVar9 + 1;
        }
      }
      local_58 = local_58 + 1;
      uVar2 = *local_58;
      uVar19 = (uint)uVar2;
      if (uVar19 == 0) {
        iVar3 = 0;
        local_44 = 0;
LAB_00069d5c:
        sVar9 = (0x20 - sVar9) - uVar2;
        uVar6 = (int)uVar6 >> ((int)sVar9 & 0xffU);
      }
      else {
        uVar17 = uVar19 << 0x10;
        if ((uVar17 & 0xff000000) == 0) {
          iVar3 = 0x18;
          uVar17 = uVar19 << 0x18;
        }
        else {
          iVar3 = 0x10;
        }
        if ((uVar17 & 0xf0000000) == 0) {
          iVar3 = iVar3 + 4;
          uVar17 = uVar19 << iVar3;
        }
        if ((uVar17 & 0xc0000000) == 0) {
          iVar3 = iVar3 + 2;
          uVar17 = uVar19 << iVar3;
        }
        if (-1 < (int)uVar17) {
          iVar3 = iVar3 + 1;
        }
        else {
          local_44 = iVar3;
        }
        if (-1 < (int)uVar17) {
          local_44 = iVar3;
        }
        if ((uint)(iVar3 + sVar9) < 0x20) {
          uVar2 = (ushort)local_44;
          goto LAB_00069d5c;
        }
        sVar9 = 0;
      }
      uVar6 = uVar19 * uVar6;
      if (uVar6 == 0) {
        iVar14 = 0;
      }
      else {
        if ((uVar6 & 0xffff0000) == 0) {
          iVar14 = 0x10;
        }
        else {
          iVar14 = 0;
        }
        uVar17 = uVar6 << iVar14;
        if ((uVar17 & 0xff000000) == 0) {
          iVar14 = iVar14 + 8;
          uVar17 = uVar6 << iVar14;
        }
        if ((uVar17 & 0xf0000000) == 0) {
          iVar14 = iVar14 + 4;
          uVar17 = uVar6 << iVar14;
        }
        if ((uVar17 & 0xc0000000) == 0) {
          iVar14 = iVar14 + 2;
          uVar17 = uVar6 << iVar14;
        }
        if (-1 < (int)uVar17) {
          iVar14 = iVar14 + 1;
        }
      }
      local_54 = local_54 + 1;
      uVar17 = (uint)*local_54;
      if (uVar17 == 0) {
        sVar15 = 0x20;
      }
      else {
        uVar4 = uVar17 << 0x10;
        if ((uVar4 & 0xff000000) == 0) {
          uVar4 = uVar17 << 0x18;
          sVar15 = 0x18;
        }
        else {
          sVar15 = 0x10;
        }
        if ((uVar4 & 0xf0000000) == 0) {
          sVar15 = sVar15 + 4;
          uVar4 = uVar17 << sVar15;
        }
        if ((uVar4 & 0xc0000000) == 0) {
          sVar15 = sVar15 + 2;
          uVar4 = uVar17 << sVar15;
        }
        if (-1 < (int)uVar4) {
          sVar15 = sVar15 + 1;
        }
      }
      sVar12 = sVar15 + sVar9 + ((*(short *)(param_1 + 0x36a0) + -0x1e) - (short)param_3);
      uVar4 = (uint)sVar12;
      if ((int)(uVar4 + 1) < iVar14) {
        sVar15 = sVar15 + -2;
      }
      else {
        sVar12 = (short)iVar14 + -2;
        sVar15 = sVar12 + (((short)param_3 + (0x1c - *(short *)(param_1 + 0x36a0))) - sVar9);
        uVar4 = (uint)sVar12;
      }
      uVar16 = (uint)sVar15;
      if ((int)uVar4 < 0) {
        uVar6 = uVar6 >> (-uVar4 & 0xff);
      }
      else {
        uVar6 = uVar6 << (uVar4 & 0xff);
      }
      if ((int)uVar16 < 0) {
        uVar17 = (uint)(*local_54 >> (-uVar16 & 0xff));
      }
      else {
        uVar17 = uVar17 << (uVar16 & 0xff);
      }
      uVar17 = uVar17 - uVar6;
      if (uVar17 != 0) {
        if ((int)uVar17 < 0) {
          uVar6 = ~uVar17;
        }
        else {
          uVar6 = uVar17;
        }
        if ((uVar6 & 0xffff8000) == 0) {
          sVar15 = 0x10;
        }
        else {
          sVar15 = 0;
        }
        uVar4 = uVar6 << sVar15;
        if ((uVar4 & 0xff800000) == 0) {
          sVar15 = sVar15 + 8;
          uVar4 = uVar6 << sVar15;
        }
        if ((uVar4 & 0xf8000000) == 0) {
          sVar15 = sVar15 + 4;
          uVar4 = uVar6 << sVar15;
        }
        if ((uVar4 & 0xe0000000) == 0) {
          sVar15 = sVar15 + 2;
          uVar4 = uVar6 << sVar15;
        }
        if ((uVar4 & 0xc0000000) == 0) {
          sVar15 = sVar15 + 1;
        }
        if (0x10 << (param_3 & 0xff) < (int)uVar19) {
          if ((uint)(iVar3 + sVar15) < 0x20) {
            uVar6 = uVar17;
            if ((int)uVar17 < 1) {
              uVar6 = -uVar17;
            }
            sVar15 = (0x20 - (ushort)local_44) - sVar15;
            if ((int)uVar17 < 1) {
              iVar3 = -(((int)uVar6 >> ((int)sVar15 & 0xffU)) * uVar19);
            }
            else {
              iVar3 = ((int)uVar6 >> ((int)sVar15 & 0xffU)) * uVar19;
            }
          }
          else {
            iVar3 = uVar19 * uVar17;
            sVar15 = 0;
          }
          uVar6 = FUN_0007c724(iVar3,(int)(short)((short)iVar18 + 1));
          sVar10 = param_5;
          if (uVar6 == 0) {
            sVar10 = 0;
          }
          if (uVar6 != 0) {
            if ((int)uVar6 < 0) {
              uVar19 = ~uVar6;
            }
            else {
              uVar19 = uVar6;
            }
            if ((uVar19 & 0xffff8000) == 0) {
              sVar10 = 0x10;
            }
            else {
              sVar10 = 0;
            }
            uVar17 = uVar19 << sVar10;
            if ((uVar17 & 0xff800000) == 0) {
              sVar10 = sVar10 + 8;
              uVar17 = uVar19 << sVar10;
            }
            if ((uVar17 & 0xf8000000) == 0) {
              sVar10 = sVar10 + 4;
              uVar17 = uVar19 << sVar10;
            }
            if ((uVar17 & 0xe0000000) == 0) {
              sVar10 = sVar10 + 2;
              uVar17 = uVar19 << sVar10;
            }
            if ((uVar17 & 0xc0000000) == 0) {
              sVar10 = sVar10 + 1;
            }
          }
          uVar19 = (uint)(short)((sVar15 - sVar12) +
                                (sVar9 - param_5) + (0x1e - (ushort)local_44) * -2);
          if ((int)sVar10 < (int)uVar19) {
            iVar3 = *(int *)(*(int *)(param_1 + 0x3e68) + iVar13);
            puVar7 = (uint *)(*(int *)(param_1 + 0x3e68) + iVar13);
            uVar19 = iVar3 + 0x7fffffff;
            if (-1 < iVar3) {
              uVar6 = 1;
              goto LAB_0006a03c;
            }
LAB_0006a230:
            *puVar7 = uVar19;
            if ((int)uVar19 < 0) {
              uVar11 = 0;
              *puVar7 = 0;
            }
            else {
              uVar11 = (undefined2)(uVar19 >> 0x10);
            }
          }
          else {
            iVar3 = *(int *)(param_1 + 0x3e68);
            if ((int)uVar19 < 0) {
              uVar6 = (int)uVar6 >> (-uVar19 & 0xff);
            }
            else {
              uVar6 = uVar6 << (uVar19 & 0xff);
            }
            puVar7 = (uint *)(iVar3 + iVar13);
            uVar19 = uVar6 + *(int *)(iVar3 + iVar13);
            if (*(int *)(iVar3 + iVar13) < 0) {
              uVar6 = uVar6 >> 0x1f;
              if ((int)uVar19 < 0) {
                uVar6 = 0;
              }
              if (uVar6 == 0) goto LAB_0006a230;
              *(undefined4 *)(iVar3 + iVar13) = 0x80000000;
              uVar11 = 0;
              *puVar7 = 0;
            }
            else {
              if ((int)uVar6 < 1) {
                uVar6 = 0;
              }
              else {
                uVar6 = 1;
              }
LAB_0006a03c:
              if ((uVar6 & uVar19 >> 0x1f) == 0) goto LAB_0006a230;
              uVar11 = 0x7fff;
              *puVar7 = 0x7fffffff;
            }
          }
          *(undefined2 *)(*(int *)(param_1 + 0x3e64) + iVar18 * 2) = uVar11;
        }
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != 0x41);
  }
  if (*(short *)(param_1 + 0x4332) == 0) {
    uVar6 = *(uint *)(param_1 + 0x432c) & 1;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0006a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
    return;
  }
  if (*(short *)(param_1 + 0x3724) < *(short *)(param_1 + 0x4328)) {
    *(undefined2 *)(param_1 + 0x4334) = 0;
  }
  else {
    sVar9 = *(short *)(param_1 + 0x4334) + 1;
    *(short *)(param_1 + 0x4334) = sVar9;
    if (0x1d < sVar9) {
      psVar1 = (short *)(param_1 + 0x37a4);
      psVar5 = (short *)(param_1 + 0x36a2);
      psVar8 = (short *)(param_1 + 0x3724);
      iVar18 = 0;
      iVar13 = 0;
      do {
        psVar5 = psVar5 + 1;
        psVar1 = psVar1 + 1;
        psVar8 = psVar8 + 1;
        iVar3 = (int)*psVar1 - (int)*psVar5;
        iVar14 = (int)*psVar8 - (int)*psVar5;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        iVar13 = iVar13 + iVar3;
        iVar18 = iVar18 + iVar14;
      } while (psVar8 != (short *)(param_1 + 0x374c));
      if (iVar13 * 0x20 < iVar18 * 0x1d &&
          *(int *)(param_1 + 0x4318) * 0x20 < *(int *)(param_1 + 0x4314) * 0x1d) {
        (*WebRtcAecm_ResetAdaptiveChannel)(param_1);
      }
      else if (iVar18 * 0x20 < iVar13 * 0x1d &&
               (*(int *)(param_1 + 0x4314) < *(int *)(param_1 + 0x431c) &&
               iVar18 < *(int *)(param_1 + 0x431c))) {
        (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
        iVar3 = *(int *)(param_1 + 0x431c);
        if (iVar3 == 0x7fffffff) {
          *(int *)(param_1 + 0x431c) = *(int *)(param_1 + 0x4314) + iVar18;
        }
        else {
          iVar14 = iVar3 * 5;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 7;
          }
          *(int *)(param_1 + 0x431c) = iVar3 + ((iVar18 - (iVar14 >> 3)) * 0xcd >> 8);
        }
      }
      *(undefined2 *)(param_1 + 0x4334) = 0;
      *(int *)(param_1 + 0x4318) = iVar13;
      *(int *)(param_1 + 0x4314) = iVar18;
    }
  }
  return;
}
