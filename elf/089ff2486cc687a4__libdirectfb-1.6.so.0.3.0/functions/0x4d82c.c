// 功能：实现 dfb_gfxcard_batchstretchblit：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、FUN_0004c4a4，操作全局量 LAB_0004d950、LAB_0004d8e4，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_batchstretchblit
// 地址：0x4d82c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_batchstretchblit(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  pthread_mutex_t *__mutex;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int local_74;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  __mutex = (pthread_mutex_t *)(param_4 + 0x10);
  pthread_mutex_lock(__mutex);
  iVar11 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_4 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_4);
    *(int *)(param_4 + 8) = iVar11;
    iVar11 = card;
    *(uint *)(param_4 + 0x28) = *(uint *)(param_4 + 0x28) | 0x10000;
  }
  if (*(int *)(iVar11 + 0x1c) << 0x1f < 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = ((*(uint *)(iVar11 + 0x2c) ^ 0x20000) & 0x3ffff) >> 0x11;
  }
  if (param_3 != 0) {
    bVar2 = false;
    uVar16 = 0;
    piVar6 = param_2;
    iVar11 = param_1;
    do {
      if ((!bVar2) && (iVar3 = FUN_00048ab8(param_4,0x20000), iVar3 == 0)) goto LAB_0004d950;
      iVar3 = piVar6[2];
      if (((*(int *)(iVar11 + 8) == iVar3) && (*(int *)(iVar11 + 0xc) == piVar6[3])) ||
         (((*(int *)(param_4 + 0x38) << 0x12 < 0 && (*(int *)(iVar11 + 8) == piVar6[3])) &&
          (iVar3 == *(int *)(iVar11 + 0xc))))) {
        FUN_000490d0(param_4);
        FUN_0004c4a4(iVar11,*piVar6,piVar6[1],param_4);
        bVar2 = false;
      }
      else {
        if (*(int *)(param_4 + 0x118) << 0x1d < 0) {
LAB_0004d8e4:
          if (uVar19 != 0) {
            dfb_clip_stretchblit(param_4 + 0x3c,iVar11,piVar6);
          }
          iVar3 = (**(code **)(card + 0xc0))
                            (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),iVar11,piVar6
                            );
          if (iVar3 == 0) goto LAB_0004db94;
        }
        else {
          iVar1 = piVar6[3];
          iVar12 = iVar1;
          if (0 < iVar1) {
            iVar12 = iVar3;
          }
          if (((0 < iVar12) && (*(int *)(param_4 + 0x3c) < iVar3 + *piVar6)) &&
             ((*piVar6 <= *(int *)(param_4 + 0x44) &&
              ((*(int *)(param_4 + 0x40) < iVar1 + piVar6[1] &&
               (piVar6[1] <= *(int *)(param_4 + 0x48))))))) goto LAB_0004d8e4;
        }
        bVar2 = true;
      }
      uVar16 = uVar16 + 1;
      piVar6 = piVar6 + 4;
      iVar11 = iVar11 + 0x10;
    } while (param_3 != uVar16);
    if (bVar2) {
LAB_0004db94:
      FUN_000490d0(param_4);
LAB_0004d950:
      if (uVar16 < param_3) {
        if ((*(int *)(param_4 + 0x118) << 0x1d < 0) &&
           (((((*(int *)(param_4 + 0x120) < 0 || (*(int *)(param_4 + 0x124) != 0)) ||
              (*(int *)(param_4 + 300) != 0)) ||
             ((*(int *)(param_4 + 0x130) < 0 || (*(int *)(param_4 + 0x138) != 0)))) ||
            (*(int *)(param_4 + 0x13c) != 0)))) {
          iVar11 = gAcquire(param_4,0x40000);
          if (iVar11 != 0) {
            if (uVar16 < param_3) {
              piVar6 = param_2 + uVar16 * 4;
              piVar13 = (int *)(param_1 + uVar16 * 0x10);
              do {
                local_68 = *piVar6;
                piVar7 = piVar6 + 4;
                local_60 = *piVar13 << 0x10;
                local_50 = (*piVar13 + piVar13[2] + -1) * 0x10000;
                local_58 = piVar6[2] + local_68 + -1;
                local_64 = piVar6[1];
                local_3c = (piVar13[3] + piVar13[1] + -1) * 0x10000;
                local_5c = piVar13[1] << 0x10;
                local_44 = piVar6[3] + local_64 + -1;
                local_54 = local_64;
                local_4c = local_5c;
                local_48 = local_58;
                local_40 = local_50;
                local_38 = local_68;
                local_34 = local_44;
                local_30 = local_60;
                local_2c = local_3c;
                FUN_00048588(&local_68,param_4 + 0x120,*(int *)(param_4 + 0x144) != 0);
                Genefx_TextureTrianglesAffine(param_4,&local_68,4,2,param_4 + 0x3c);
                piVar6 = piVar7;
                piVar13 = piVar13 + 4;
              } while (param_2 + param_3 * 4 != piVar7);
            }
LAB_0004db82:
            gRelease(param_4);
            pthread_mutex_unlock(__mutex);
            return;
          }
        }
        else {
          iVar11 = gAcquire(param_4,0x20000);
          if (iVar11 != 0) {
            if (uVar16 < param_3) {
              piVar6 = param_2 + uVar16 * 4;
              param_1 = param_1 + uVar16 * 0x10;
              local_74 = -0x7fffffff;
              do {
                if (*(int *)(param_4 + 0x118) << 0x1d < 0) {
                  iVar11 = piVar6[1];
                  iVar3 = *piVar6;
                  iVar18 = iVar3 + piVar6[2];
                  iVar17 = piVar6[3] + iVar11;
                  if (*(int *)(param_4 + 0x144) == 0) {
                    iVar8 = *(int *)(param_4 + 0x120);
                    iVar1 = *(int *)(param_4 + 0x13c);
                    iVar14 = *(int *)(param_4 + 300);
                    iVar20 = *(int *)(param_4 + 0x124);
                    iVar9 = *(int *)(param_4 + 0x138);
                    iVar4 = *(int *)(param_4 + 0x130);
                    iVar15 = *(int *)(param_4 + 0x128);
                    iVar21 = *(int *)(param_4 + 0x134);
                    iVar5 = *(int *)(param_4 + 0x140);
                    iVar12 = iVar3 * iVar8 + iVar11 * iVar20 + iVar15;
                    iVar10 = iVar3 * iVar14 + iVar11 * iVar4 + iVar21;
                    iVar11 = iVar3 * iVar9 + iVar11 * iVar1 + iVar5;
                    if (iVar11 == 0) {
                      if (iVar12 < 0) {
                        iVar12 = local_74;
                      }
                      else {
                        iVar12 = 0x7fffffff;
                      }
                      if (iVar10 < 0) {
                        iVar3 = local_74;
                      }
                      else {
                        iVar3 = 0x7fffffff;
                      }
                    }
                    else {
                      iVar12 = __aeabi_idiv(iVar12,iVar11);
                      iVar3 = __aeabi_idiv(iVar10,iVar11);
                    }
                    iVar21 = iVar18 * iVar14 + iVar17 * iVar4 + iVar21;
                    iVar15 = iVar15 + iVar18 * iVar8 + iVar17 * iVar20;
                    iVar5 = iVar18 * iVar9 + iVar17 * iVar1 + iVar5;
                    if (iVar5 == 0) {
                      if (iVar15 < 0) {
                        iVar1 = local_74;
                      }
                      else {
                        iVar1 = 0x7fffffff;
                      }
                      iVar11 = local_74;
                      if (-1 < iVar21) {
                        iVar11 = 0x7fffffff;
                      }
                    }
                    else {
                      iVar1 = __aeabi_idiv(iVar15,iVar5);
                      iVar11 = __aeabi_idiv(iVar21,iVar5);
                    }
                  }
                  else {
                    iVar12 = iVar3 * *(int *)(param_4 + 0x120) + iVar11 * *(int *)(param_4 + 0x124)
                             + *(int *)(param_4 + 0x128) + 0x8000 >> 0x10;
                    iVar1 = iVar18 * *(int *)(param_4 + 0x120) + iVar17 * *(int *)(param_4 + 0x124)
                            + *(int *)(param_4 + 0x128) + 0x8000 >> 0x10;
                    iVar3 = iVar3 * *(int *)(param_4 + 300) + iVar11 * *(int *)(param_4 + 0x130) +
                            *(int *)(param_4 + 0x134) + 0x8000 >> 0x10;
                    iVar11 = iVar18 * *(int *)(param_4 + 300) + iVar17 * *(int *)(param_4 + 0x130) +
                             *(int *)(param_4 + 0x134) + 0x8000 >> 0x10;
                  }
                  iVar1 = iVar1 - iVar12;
                  iVar11 = iVar11 - iVar3;
                  *piVar6 = iVar12;
                  piVar6[1] = iVar3;
                  piVar6[2] = iVar1;
                  piVar6[3] = iVar11;
                }
                else {
                  iVar1 = piVar6[2];
                  iVar11 = piVar6[3];
                  iVar12 = *piVar6;
                  iVar3 = piVar6[1];
                }
                iVar17 = iVar11;
                if (0 < iVar11) {
                  iVar17 = iVar1;
                }
                if (((0 < iVar17) && (*(int *)(param_4 + 0x3c) < iVar1 + iVar12)) &&
                   ((iVar12 <= *(int *)(param_4 + 0x44) &&
                    ((*(int *)(param_4 + 0x40) < iVar11 + iVar3 &&
                     (iVar3 <= *(int *)(param_4 + 0x48))))))) {
                  gStretchBlit(param_4,param_1,piVar6);
                }
                piVar6 = piVar6 + 4;
                param_1 = param_1 + 0x10;
              } while (param_2 + param_3 * 4 != piVar6);
            }
            goto LAB_0004db82;
          }
        }
      }
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}
