// 功能：实现 dfb_gfxcard_fillrectangles：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、__aeabi_idiv、dfb_clip_rectangle，操作全局量 LAB_000495d0、LAB_000496b8，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_fillrectangles
// 地址：0x4955c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_fillrectangles(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iStack_98;
  int *local_94 [2];
  int local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  int *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  pthread_mutex_t *local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_54 = (pthread_mutex_t *)(param_3 + 0x10);
  pthread_mutex_lock(local_54);
  iVar4 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_3 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_3);
    *(int *)(param_3 + 8) = iVar4;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x10000;
  }
  ppiVar3 = (int **)local_94[0];
  if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
    if (0 < param_2) {
LAB_000495d0:
      iVar4 = FUN_00048ab8(param_3,1);
      if (iVar4 == 0) {
        iVar4 = 0;
LAB_000496b8:
        if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
          if ((*(int *)(param_3 + 0x124) == 0) &&
             (local_5c = *(int **)(param_3 + 300), local_5c == (int *)0x0)) {
            local_94[0] = (int *)(local_94 + param_2 * -4 + -1);
            ppiVar3 = local_94 + param_2 * -4 + -1;
            local_94[1] = &iStack_98;
            if (iVar4 < param_2) {
              local_7c = param_1 + param_2 * 4;
              param_1 = param_1 + iVar4 * 4;
              local_78 = param_3 + 0x3c;
              local_84 = (int *)0x80000001;
              iVar4 = 0;
              local_58 = (int *)0x0;
              local_94[1] = &iStack_98;
              while( true ) {
                iVar9 = param_1[1];
                iVar14 = *param_1;
                iVar17 = iVar14 + param_1[2];
                iVar6 = *(int *)(param_3 + 0x130);
                iVar5 = param_1[3] + iVar9;
                if (*(int *)(param_3 + 0x144) == 0) {
                  local_70 = *(int *)(param_3 + 0x13c);
                  local_60 = *(int *)(param_3 + 0x120);
                  local_6c = *(int *)(param_3 + 0x138);
                  local_64 = *(int *)(param_3 + 0x128);
                  local_68 = *(int *)(param_3 + 0x134);
                  local_74 = *(int *)(param_3 + 0x140);
                  iVar15 = iVar4 * iVar14 + iVar9 * iVar6 + local_68;
                  iVar7 = iVar14 * local_6c + iVar9 * local_70 + local_74;
                  local_80 = iVar6;
                  if (iVar7 == 0) {
                    piVar10 = local_84;
                    if (-1 < iVar14 * local_60 + (int)local_58 * iVar9 + local_64) {
                      piVar10 = (int *)0x7fffffff;
                    }
                    if (iVar15 < 0) {
                      piVar16 = local_84;
                    }
                    else {
                      piVar16 = (int *)0x7fffffff;
                    }
                  }
                  else {
                    local_8c = iVar5;
                    local_88 = (int *)iVar7;
                    piVar12 = (int *)__aeabi_idiv();
                    piVar10 = local_88;
                    local_88 = piVar12;
                    piVar16 = (int *)__aeabi_idiv(iVar15,piVar10);
                    piVar10 = local_88;
                    iVar5 = local_8c;
                  }
                  iVar6 = iVar17 * local_60 + (int)local_58 * iVar5 + local_64;
                  iVar4 = iVar4 * iVar17 + iVar5 * local_80 + local_68;
                  iVar5 = iVar17 * local_6c + iVar5 * local_70 + local_74;
                  if (iVar5 == 0) {
                    if (iVar6 < 0) {
                      piVar11 = local_84;
                    }
                    else {
                      piVar11 = (int *)0x7fffffff;
                    }
                    piVar12 = local_84;
                    if (-1 < iVar4) {
                      piVar12 = (int *)0x7fffffff;
                    }
                  }
                  else {
                    local_58 = piVar10;
                    piVar11 = (int *)__aeabi_idiv(iVar6,iVar5);
                    piVar12 = (int *)__aeabi_idiv(iVar4,iVar5);
                    piVar10 = local_58;
                  }
                }
                else {
                  piVar16 = (int *)(iVar4 * iVar14 + iVar9 * iVar6 + *(int *)(param_3 + 0x134) +
                                    0x8000 >> 0x10);
                  piVar10 = (int *)(iVar14 * *(int *)(param_3 + 0x120) + (int)local_58 * iVar9 +
                                    *(int *)(param_3 + 0x128) + 0x8000 >> 0x10);
                  piVar11 = (int *)(iVar17 * *(int *)(param_3 + 0x120) + (int)local_58 * iVar5 +
                                    *(int *)(param_3 + 0x128) + 0x8000 >> 0x10);
                  piVar12 = (int *)(iVar4 * iVar17 + iVar5 * iVar6 + *(int *)(param_3 + 0x134) +
                                    0x8000 >> 0x10);
                }
                piVar2 = local_5c;
                if ((int)piVar10 < (int)piVar11) {
                  piVar8 = piVar10;
                  piVar1 = (int *)((int)piVar11 - (int)piVar10);
                }
                else {
                  piVar8 = (int *)((int)piVar10 - (int)piVar11);
                  piVar1 = piVar11;
                }
                if ((int)piVar10 < (int)piVar11) {
                  local_94[param_2 * -4 + (int)local_5c * 4 + -1] = piVar8;
                }
                if ((int)piVar11 <= (int)piVar10) {
                  local_94[param_2 * -4 + (int)piVar2 * 4 + -1] = piVar1;
                  local_94[param_2 * -4 + (int)piVar2 * 4 + 1] = piVar8;
                }
                if ((int)piVar10 < (int)piVar11) {
                  local_94[param_2 * -4 + (int)piVar2 * 4 + 1] = piVar1;
                }
                if ((int)piVar16 < (int)piVar12) {
                  piVar11 = (int *)((int)piVar12 - (int)piVar16);
                  local_94[param_2 * -4 + (int)piVar2 * 4] = piVar16;
                  piVar10 = piVar16;
                }
                else {
                  piVar10 = (int *)((int)piVar16 - (int)piVar12);
                  piVar11 = piVar12;
                }
                if ((int)piVar16 < (int)piVar12) {
                  local_94[param_2 * -4 + (int)piVar2 * 4 + 2] = piVar11;
                }
                else {
                  local_94[param_2 * -4 + (int)piVar2 * 4] = piVar11;
                  local_94[param_2 * -4 + (int)piVar2 * 4 + 2] = piVar10;
                }
                iVar4 = dfb_clip_rectangle(local_78,local_94 + param_2 * -4 + (int)piVar2 * 4 + -1);
                if (iVar4 != 0) {
                  local_5c = (int *)((int)local_5c + 1);
                }
                param_1 = param_1 + 4;
                if (local_7c == param_1) break;
                local_58 = *(int **)(param_3 + 0x124);
                iVar4 = *(int *)(param_3 + 300);
              }
              ppiVar3 = (int **)local_94[0];
              if (local_5c != (int *)0x0) {
                *(uint *)(param_3 + 0x118) = *(uint *)(param_3 + 0x118) & 0xfffffffb;
                *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 0x10000;
                dfb_gfxcard_fillrectangles(local_94[0],local_5c,param_3);
                *(uint *)(param_3 + 0x118) = *(uint *)(param_3 + 0x118) | 4;
                *(uint *)(param_3 + 0x2c) = *(uint *)(param_3 + 0x2c) | 0x10000;
                ppiVar3 = (int **)local_94[0];
              }
            }
            goto LAB_00049670;
          }
          iVar5 = gAcquire(param_3,1);
          ppiVar3 = (int **)local_94[0];
          if (iVar5 == 0) goto LAB_00049670;
          if (iVar4 < param_2) {
            local_7c = param_1 + param_2 * 4;
            local_58 = &local_40;
            param_1 = param_1 + iVar4 * 4;
            local_68 = -0x7fffffff;
            do {
              iVar4 = *param_1;
              iVar5 = param_1[1];
              iVar6 = param_1[2] + iVar4;
              iVar9 = param_1[3] + iVar5;
              if (*(int *)(param_3 + 0x144) == 0) {
                local_78 = *(int *)(param_3 + 0x124);
                local_74 = *(int *)(param_3 + 0x13c);
                local_84 = *(int **)(param_3 + 0x130);
                local_80 = local_78 * iVar5;
                local_6c = *(int *)(param_3 + 0x120);
                iVar17 = (int)local_84 * iVar5;
                local_70 = *(int *)(param_3 + 0x138);
                local_60 = *(int *)(param_3 + 0x134);
                local_5c = *(int **)(param_3 + 0x128);
                iVar14 = *(int *)(param_3 + 300);
                local_88 = (int *)(local_74 * iVar5);
                local_64 = *(int *)(param_3 + 0x140);
                puVar13 = (undefined1 *)(iVar14 * iVar4 + iVar17 + local_60);
                iVar5 = (int)local_88 + local_64 + local_70 * iVar4;
                if (iVar5 == 0) {
                  local_40 = local_68;
                  if (-1 < local_6c * iVar4 + local_80 + (int)local_5c) {
                    local_40 = 0x7fffffff;
                  }
                  if ((int)puVar13 < 0) {
                    local_3c = local_68;
                  }
                  else {
                    local_3c = 0x7fffffff;
                  }
                }
                else {
                  local_94[1] = (int *)puVar13;
                  local_8c = iVar5;
                  iVar5 = __aeabi_idiv();
                  iVar4 = local_8c;
                  local_8c = iVar5;
                  local_3c = __aeabi_idiv(local_94[1],iVar4);
                  local_40 = local_8c;
                }
                iVar14 = iVar14 * iVar6;
                iVar5 = local_70 * iVar6;
                iVar6 = local_6c * iVar6;
                iVar17 = iVar17 + iVar14 + local_60;
                iVar4 = (int)local_88 + local_64 + iVar5;
                if (iVar4 == 0) {
                  local_38 = local_68;
                  if (-1 < local_80 + iVar6 + (int)local_5c) {
                    local_38 = 0x7fffffff;
                  }
                  if (iVar17 < 0) {
                    local_34 = local_68;
                  }
                  else {
                    local_34 = 0x7fffffff;
                  }
                }
                else {
                  local_6c = iVar4;
                  iVar7 = __aeabi_idiv();
                  iVar4 = local_6c;
                  local_6c = iVar7;
                  local_34 = __aeabi_idiv(iVar17,iVar4);
                  local_38 = local_6c;
                }
                iVar4 = (int)local_5c + local_78 * iVar9 + iVar6;
                iVar6 = (int)local_84 * iVar9 + iVar14 + local_60;
                iVar5 = local_74 * iVar9 + iVar5 + local_64;
                if (iVar5 == 0) {
                  if (iVar4 < 0) {
                    iVar14 = local_68;
                  }
                  else {
                    iVar14 = 0x7fffffff;
                  }
                  local_2c = local_68;
                  if (-1 < iVar6) {
                    local_2c = 0x7fffffff;
                  }
                }
                else {
                  iVar14 = __aeabi_idiv(iVar4,iVar5);
                  local_2c = __aeabi_idiv(iVar6,iVar5);
                }
              }
              else {
                iVar18 = *(int *)(param_3 + 0x128);
                iVar15 = *(int *)(param_3 + 0x120) * iVar6;
                iVar17 = *(int *)(param_3 + 0x124) * iVar5;
                iVar6 = *(int *)(param_3 + 300) * iVar6;
                iVar5 = *(int *)(param_3 + 0x130) * iVar5;
                iVar7 = *(int *)(param_3 + 0x134);
                iVar14 = *(int *)(param_3 + 0x124) * iVar9 + iVar15 + iVar18 + 0x8000 >> 0x10;
                local_40 = *(int *)(param_3 + 0x120) * iVar4 + iVar17 + iVar18 + 0x8000 >> 0x10;
                local_38 = iVar17 + iVar15 + iVar18 + 0x8000 >> 0x10;
                local_3c = *(int *)(param_3 + 300) * iVar4 + iVar5 + iVar7 + 0x8000 >> 0x10;
                local_34 = iVar5 + iVar6 + iVar7 + 0x8000 >> 0x10;
                local_2c = iVar7 + *(int *)(param_3 + 0x130) * iVar9 + iVar6 + 0x8000 >> 0x10;
              }
              piVar10 = local_58;
              local_30 = iVar14;
              dfb_sort_triangle(local_58);
              if (0 < local_2c - local_3c) {
                FUN_00048200(piVar10,param_3,0);
              }
              iVar4 = param_1[1];
              iVar5 = *param_1;
              iVar6 = param_1[2] + iVar5;
              iVar9 = param_1[3] + iVar4;
              if (*(int *)(param_3 + 0x144) == 0) {
                local_80 = *(int *)(param_3 + 0x120);
                local_70 = *(int *)(param_3 + 300);
                local_78 = *(int *)(param_3 + 0x13c);
                local_6c = local_80 * iVar5;
                local_88 = *(int **)(param_3 + 0x138);
                local_5c = *(int **)(param_3 + 0x128);
                iVar14 = *(int *)(param_3 + 0x124);
                iVar17 = *(int *)(param_3 + 0x130);
                local_84 = (int *)(local_70 * iVar5);
                local_74 = (int)local_88 * iVar5;
                local_64 = *(int *)(param_3 + 0x140);
                local_60 = *(int *)(param_3 + 0x134);
                puVar13 = (undefined1 *)((int)local_84 + local_60 + iVar17 * iVar4);
                iVar5 = local_78 * iVar4 + local_74 + local_64;
                if (iVar5 == 0) {
                  local_40 = local_68;
                  if (-1 < iVar14 * iVar4 + local_6c + (int)local_5c) {
                    local_40 = 0x7fffffff;
                  }
                  if ((int)puVar13 < 0) {
                    local_3c = local_68;
                  }
                  else {
                    local_3c = 0x7fffffff;
                  }
                }
                else {
                  local_94[1] = (int *)puVar13;
                  local_8c = iVar5;
                  iVar5 = __aeabi_idiv();
                  iVar4 = local_8c;
                  local_8c = iVar5;
                  local_3c = __aeabi_idiv(local_94[1],iVar4);
                  local_40 = local_8c;
                }
                iVar14 = iVar14 * iVar9;
                iVar5 = local_78 * iVar9;
                iVar17 = iVar17 * iVar9;
                iVar4 = local_80 * iVar6 + iVar14 + (int)local_5c;
                iVar9 = local_70 * iVar6 + iVar17 + local_60;
                iVar6 = (int)local_88 * iVar6 + iVar5 + local_64;
                if (iVar6 == 0) {
                  if (iVar4 < 0) {
                    iVar4 = local_68;
                  }
                  else {
                    iVar4 = 0x7fffffff;
                  }
                  local_34 = local_68;
                  if (-1 < iVar9) {
                    local_34 = 0x7fffffff;
                  }
                }
                else {
                  iVar4 = __aeabi_idiv(iVar4,iVar6);
                  local_34 = __aeabi_idiv(iVar9,iVar6);
                }
                iVar6 = local_74 + iVar5 + local_64;
                iVar5 = (int)local_5c + local_6c + iVar14;
                iVar9 = (int)local_84 + local_60 + iVar17;
                local_38 = iVar4;
                if (iVar6 == 0) {
                  if (iVar5 < 0) {
                    iVar14 = local_68;
                  }
                  else {
                    iVar14 = 0x7fffffff;
                  }
                  local_2c = local_68;
                  if (-1 < iVar9) {
                    local_2c = 0x7fffffff;
                  }
                }
                else {
                  iVar14 = __aeabi_idiv(iVar5,iVar6);
                  local_2c = __aeabi_idiv(iVar9,iVar6);
                }
              }
              else {
                iVar18 = *(int *)(param_3 + 0x120) * iVar5;
                iVar15 = *(int *)(param_3 + 0x124) * iVar9;
                iVar5 = *(int *)(param_3 + 300) * iVar5;
                iVar9 = *(int *)(param_3 + 0x130) * iVar9;
                iVar17 = *(int *)(param_3 + 0x128);
                iVar7 = *(int *)(param_3 + 0x134);
                iVar14 = iVar18 + iVar15 + iVar17 + 0x8000 >> 0x10;
                local_40 = *(int *)(param_3 + 0x124) * iVar4 + iVar18 + iVar17 + 0x8000 >> 0x10;
                local_3c = *(int *)(param_3 + 0x130) * iVar4 + iVar5 + iVar7 + 0x8000 >> 0x10;
                local_34 = *(int *)(param_3 + 300) * iVar6 + iVar9 + iVar7 + 0x8000 >> 0x10;
                local_2c = iVar9 + iVar5 + iVar7 + 0x8000 >> 0x10;
                local_38 = *(int *)(param_3 + 0x120) * iVar6 + iVar15 + iVar17 + 0x8000 >> 0x10;
              }
              piVar10 = local_58;
              local_30 = iVar14;
              dfb_sort_triangle(local_58);
              if (0 < local_2c - local_3c) {
                FUN_00048200(piVar10,param_3,0);
              }
              param_1 = param_1 + 4;
            } while (local_7c != param_1);
          }
        }
        else {
          iVar5 = gAcquire(param_3,1);
          ppiVar3 = (int **)local_94[0];
          if (iVar5 == 0) goto LAB_00049670;
          if (iVar4 < param_2) {
            piVar10 = param_1 + iVar4 * 4;
            do {
              local_50 = *piVar10;
              iStack_4c = piVar10[1];
              local_48 = piVar10[2];
              local_44 = piVar10[3];
              piVar10 = piVar10 + 4;
              iVar4 = dfb_clip_rectangle(param_3 + 0x3c,&local_50);
              if (iVar4 != 0) {
                gFillRectangle(param_3,&local_50);
              }
            } while (param_1 + param_2 * 4 != piVar10);
          }
        }
        gRelease(param_3);
        ppiVar3 = (int **)local_94[0];
      }
      else {
        iVar4 = 0;
        local_58 = (int *)(param_3 + 0x3c);
        local_5c = param_1;
        do {
          if ((*(int *)(param_3 + 0x118) << 0x1d < 0) ||
             (((*param_1 <= *(int *)(param_3 + 0x44) && (param_1[1] <= *(int *)(param_3 + 0x48))) &&
              ((*(int *)(param_3 + 0x3c) < *param_1 + param_1[2] &&
               (*(int *)(param_3 + 0x40) < param_1[1] + param_1[3])))))) {
            local_50 = *param_1;
            iStack_4c = param_1[1];
            local_48 = param_1[2];
            local_44 = param_1[3];
            if ((*(int *)(card + 0x50) < local_48) || (*(int *)(card + 0x54) < local_44)) {
              dfb_clip_rectangle(local_58,&local_50);
              if ((local_48 <= *(int *)(card + 0x50)) && (local_44 <= *(int *)(card + 0x54)))
              goto LAB_00049652;
            }
            else {
              if ((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0x1f)) {
                dfb_clip_rectangle(local_58,&local_50);
              }
LAB_00049652:
              iVar5 = (**(code **)(card + 0x9c))
                                (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_50
                                );
              if (iVar5 != 0) goto LAB_00049660;
            }
            param_1 = local_5c;
            FUN_000490d0(param_3);
            ppiVar3 = (int **)local_94[0];
            if (param_2 <= iVar4) goto LAB_00049670;
            goto LAB_000496b8;
          }
LAB_00049660:
          iVar4 = iVar4 + 1;
          param_1 = param_1 + 4;
        } while (iVar4 < param_2);
        FUN_000490d0(param_3);
        ppiVar3 = (int **)local_94[0];
      }
    }
  }
  else if (0 < param_2) {
    do {
      if ((((*param_1 <= *(int *)(param_3 + 0x44)) && (param_1[1] <= *(int *)(param_3 + 0x48))) &&
          (*(int *)(param_3 + 0x3c) < *param_1 + param_1[2])) &&
         (*(int *)(param_3 + 0x40) < param_1[1] + param_1[3])) goto LAB_000495d0;
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
LAB_00049670:
  local_94[0] = (int *)ppiVar3;
  pthread_mutex_unlock(local_54);
  return;
}
