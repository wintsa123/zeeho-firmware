// 功能：实现 dfb_gfxcard_tileblit：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、__aeabi_idivmod、FUN_00048ab8、dfb_clip_blit，操作全局量 LAB_0004d29e、LAB_0004d3ba，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_tileblit
// 地址：0x4d228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_tileblit(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  pthread_mutex_t *__mutex;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b4;
  int local_9c;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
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

  __mutex = (pthread_mutex_t *)(param_6 + 0x10);
  pthread_mutex_lock(__mutex);
  iVar6 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_6 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_6);
    *(int *)(param_6 + 8) = iVar6;
    *(uint *)(param_6 + 0x28) = *(uint *)(param_6 + 0x28) | 0x10000;
  }
  if (*(int *)(param_6 + 0x118) << 0x1d < 0) {
    iVar8 = *(int *)(param_6 + 0x3c);
    iVar6 = *(int *)(param_6 + 0x40);
    iVar5 = *(int *)(param_6 + 0x44);
    iVar2 = *(int *)(param_6 + 0x48);
  }
  else {
    iVar5 = (param_4 - param_2) + 1;
    iVar2 = (param_5 - param_3) + 1;
    iVar6 = iVar5;
    if (0 < iVar5) {
      iVar6 = iVar2;
    }
    if ((((iVar6 < 1) || (iVar8 = *(int *)(param_6 + 0x3c), iVar5 + param_2 <= iVar8)) ||
        (iVar5 = *(int *)(param_6 + 0x44), iVar5 < param_2)) ||
       ((iVar6 = *(int *)(param_6 + 0x40), iVar2 + param_3 <= iVar6 ||
        (iVar2 = *(int *)(param_6 + 0x48), iVar2 < param_3)))) goto LAB_0004d29e;
  }
  local_c4 = param_2;
  if (param_2 < iVar8) {
    __aeabi_idivmod(iVar8 - param_2,param_1[2]);
    local_c4 = param_2 + ((iVar8 - param_2) - extraout_r1);
  }
  if (param_3 < iVar6) {
    __aeabi_idivmod(iVar6 - param_3,param_1[3]);
    param_3 = param_3 + ((iVar6 - param_3) - extraout_r1_00);
  }
  if (iVar5 < param_4) {
    __aeabi_idivmod(iVar5 - param_4,param_1[2]);
    param_4 = param_4 - ((iVar5 - param_4) - extraout_r1_01);
  }
  if (iVar2 < param_5) {
    __aeabi_idivmod(iVar2 - param_5,param_1[3]);
    param_5 = param_5 - ((iVar2 - param_5) - extraout_r1_02);
  }
  iVar8 = FUN_00048ab8(param_6,0x10000);
  iVar2 = param_6 + 0x3c;
  iVar6 = param_3;
  if (iVar8 != 0) {
    if (param_3 < param_5) {
      iVar8 = param_1[3];
      do {
        if (local_c4 < param_4) {
          iVar7 = param_1[2];
          param_3 = iVar6 + iVar8;
          iVar5 = local_c4;
          do {
            while( true ) {
              iVar3 = iVar8;
              if (0 < iVar8) {
                iVar3 = iVar7;
              }
              if (0 < iVar3) break;
LAB_0004d3ba:
              iVar5 = iVar5 + iVar7;
              if (param_4 <= iVar5) goto LAB_0004d3da;
            }
            iVar3 = iVar5 + iVar7;
            if (((*(int *)(param_6 + 0x3c) < iVar3) && (iVar5 <= *(int *)(param_6 + 0x44))) &&
               ((*(int *)(param_6 + 0x40) < param_3 && (iVar6 <= *(int *)(param_6 + 0x48))))) {
              local_78 = *param_1;
              iStack_74 = param_1[1];
              iStack_70 = param_1[2];
              iStack_6c = param_1[3];
              local_80 = iVar5;
              iStack_7c = iVar6;
              if ((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0xf)) {
                dfb_clip_blit(iVar2,&local_78,&local_80,&iStack_7c);
              }
              iVar8 = (**(code **)(card + 0xb8))
                                (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_78
                                 ,local_80,iStack_7c);
              if (iVar8 != 0) {
                iVar7 = param_1[2];
                iVar8 = param_1[3];
                param_3 = iVar6 + iVar8;
                goto LAB_0004d3ba;
              }
              FUN_000490d0(param_6);
              if (iVar6 < param_5) goto LAB_0004d3f2;
              goto LAB_0004d29e;
            }
            iVar5 = iVar3;
          } while (iVar3 < param_4);
        }
        else {
          param_3 = iVar6 + iVar8;
        }
LAB_0004d3da:
        iVar6 = param_3;
      } while (param_3 < param_5);
    }
    FUN_000490d0(param_6);
    iVar6 = param_3;
  }
  iVar5 = local_c4;
  if (iVar6 < param_5) {
LAB_0004d3f2:
    if (*(int *)(param_6 + 0x118) << 0x1d < 0) {
      if ((((*(int *)(param_6 + 0x120) < 0) || (*(int *)(param_6 + 0x124) != 0)) ||
          (*(int *)(param_6 + 300) != 0)) ||
         (((*(int *)(param_6 + 0x130) < 0 || (*(int *)(param_6 + 0x138) != 0)) ||
          (*(int *)(param_6 + 0x13c) != 0)))) {
        iVar8 = gAcquire(param_6,0x40000);
        if (iVar8 != 0) {
          iVar8 = param_1[3];
          while( true ) {
            if (iVar5 < param_4) {
              iVar7 = param_1[2];
              do {
                local_58 = iVar5 + iVar7 + -1;
                local_60 = *param_1 << 0x10;
                local_3c = (param_1[1] + iVar8 + -1) * 0x10000;
                local_5c = param_1[1] << 0x10;
                local_50 = (iVar7 + *param_1 + -1) * 0x10000;
                local_44 = iVar6 + iVar8 + -1;
                local_68 = iVar5;
                iStack_64 = iVar6;
                local_54 = iVar6;
                local_4c = local_5c;
                local_48 = local_58;
                local_40 = local_50;
                local_38 = iVar5;
                local_34 = local_44;
                local_30 = local_60;
                local_2c = local_3c;
                FUN_00048588(&local_68,param_6 + 0x120,*(int *)(param_6 + 0x144) != 0);
                Genefx_TextureTrianglesAffine(param_6,&local_68,4,2,iVar2);
                iVar7 = param_1[2];
                iVar8 = param_1[3];
                iVar5 = iVar5 + iVar7;
              } while (iVar5 < param_4);
            }
            iVar6 = iVar6 + iVar8;
            if (param_5 <= iVar6) break;
            iVar5 = local_c4;
          }
          goto LAB_0004d7ba;
        }
      }
      else {
        iVar8 = gAcquire(param_6,0x20000);
        if (iVar8 != 0) {
          local_b4 = param_1[3];
          local_9c = -0x7fffffff;
          while( true ) {
            if (iVar5 < param_4) {
              local_bc = param_1[2];
              local_c0 = iVar6 + local_b4;
              do {
                iVar8 = iVar5 + local_bc;
                if (*(int *)(param_6 + 0x144) == 0) {
                  iVar2 = *(int *)(param_6 + 300);
                  iVar14 = *(int *)(param_6 + 0x124);
                  iVar1 = *(int *)(param_6 + 0x120);
                  iVar9 = *(int *)(param_6 + 0x138);
                  iVar12 = *(int *)(param_6 + 0x128);
                  iVar15 = *(int *)(param_6 + 0x130);
                  iVar10 = *(int *)(param_6 + 0x134);
                  iVar16 = *(int *)(param_6 + 0x13c);
                  iVar4 = *(int *)(param_6 + 0x140);
                  iVar7 = iVar5 * iVar1 + iVar6 * iVar14 + iVar12;
                  iVar11 = iVar5 * iVar9 + iVar6 * iVar16 + iVar4;
                  iVar13 = iVar5 * iVar2 + iVar6 * iVar15 + iVar10;
                  if (iVar11 == 0) {
                    if (iVar7 < 0) {
                      iVar3 = local_9c;
                    }
                    else {
                      iVar3 = 0x7fffffff;
                    }
                    if (iVar13 < 0) {
                      iVar11 = local_9c;
                    }
                    else {
                      iVar11 = 0x7fffffff;
                    }
                  }
                  else {
                    iVar3 = __aeabi_idiv(iVar7,iVar11);
                    iVar11 = __aeabi_idiv(iVar13,iVar11);
                  }
                  iVar12 = iVar8 * iVar1 + local_c0 * iVar14 + iVar12;
                  iVar10 = iVar8 * iVar2 + local_c0 * iVar15 + iVar10;
                  iVar4 = iVar8 * iVar9 + local_c0 * iVar16 + iVar4;
                  if (iVar4 == 0) {
                    if (iVar12 < 0) {
                      iVar2 = local_9c;
                    }
                    else {
                      iVar2 = 0x7fffffff;
                    }
                    iVar7 = local_9c;
                    if (-1 < iVar10) {
                      iVar7 = 0x7fffffff;
                    }
                  }
                  else {
                    iVar2 = __aeabi_idiv(iVar12,iVar4);
                    iVar7 = __aeabi_idiv(iVar10,iVar4);
                  }
                }
                else {
                  iVar3 = iVar5 * *(int *)(param_6 + 0x120) + iVar6 * *(int *)(param_6 + 0x124) +
                          *(int *)(param_6 + 0x128) + 0x8000 >> 0x10;
                  iVar2 = iVar8 * *(int *)(param_6 + 0x120) + local_c0 * *(int *)(param_6 + 0x124) +
                          *(int *)(param_6 + 0x128) + 0x8000 >> 0x10;
                  iVar11 = iVar5 * *(int *)(param_6 + 300) + iVar6 * *(int *)(param_6 + 0x130) +
                           *(int *)(param_6 + 0x134) + 0x8000 >> 0x10;
                  iVar7 = iVar8 * *(int *)(param_6 + 300) + local_c0 * *(int *)(param_6 + 0x130) +
                          *(int *)(param_6 + 0x134) + 0x8000 >> 0x10;
                }
                local_60 = iVar2 - iVar3;
                local_5c = iVar7 - iVar11;
                iVar12 = local_5c;
                if (0 < local_5c) {
                  iVar12 = local_60;
                }
                local_68 = iVar3;
                iStack_64 = iVar11;
                if (((0 < iVar12) && (*(int *)(param_6 + 0x3c) < iVar2)) &&
                   ((iVar3 <= *(int *)(param_6 + 0x44) &&
                    ((*(int *)(param_6 + 0x40) < iVar7 && (iVar11 <= *(int *)(param_6 + 0x48)))))))
                {
                  gStretchBlit(param_6,param_1,&local_68);
                  local_b4 = param_1[3];
                  local_bc = param_1[2];
                  iVar8 = iVar5 + local_bc;
                  local_c0 = iVar6 + local_b4;
                }
                iVar5 = iVar8;
              } while (iVar8 < param_4);
            }
            else {
              local_c0 = local_b4 + iVar6;
            }
            if (param_5 <= local_c0) break;
            iVar6 = local_c0;
            iVar5 = local_c4;
          }
LAB_0004d7ba:
          gRelease(param_6);
          pthread_mutex_unlock(__mutex);
          return;
        }
      }
    }
    else {
      iVar8 = gAcquire(param_6,0x10000);
      if (iVar8 != 0) {
        iVar8 = param_1[3];
        do {
          if (iVar5 < param_4) {
            iVar3 = param_1[2];
            iVar7 = iVar6 + iVar8;
            do {
              while( true ) {
                iVar11 = iVar8;
                if (0 < iVar8) {
                  iVar11 = iVar3;
                }
                if (0 < iVar11) break;
LAB_0004d6cc:
                iVar11 = iVar5 + iVar3;
LAB_0004d6d0:
                iVar5 = iVar11;
                if (param_4 <= iVar11) goto LAB_0004d6ec;
              }
              iVar11 = iVar5 + iVar3;
              if ((*(int *)(param_6 + 0x3c) < iVar11) && (iVar5 <= *(int *)(param_6 + 0x44))) {
                if ((*(int *)(param_6 + 0x40) < iVar7) && (iVar6 <= *(int *)(param_6 + 0x48))) {
                  local_78 = *param_1;
                  iStack_74 = param_1[1];
                  iStack_70 = param_1[2];
                  iStack_6c = param_1[3];
                  local_80 = iVar5;
                  iStack_7c = iVar6;
                  dfb_clip_blit(iVar2,&local_78,&local_80,&iStack_7c);
                  gBlit(param_6,&local_78,local_80,iStack_7c);
                  iVar3 = param_1[2];
                  iVar8 = param_1[3];
                  iVar7 = iVar6 + iVar8;
                  goto LAB_0004d6cc;
                }
                goto LAB_0004d6d0;
              }
              iVar5 = iVar11;
            } while (iVar11 < param_4);
          }
          else {
            iVar7 = iVar6 + iVar8;
          }
LAB_0004d6ec:
          iVar6 = iVar7;
          if (param_5 <= iVar6) goto LAB_0004d7ba;
          iVar5 = local_c4;
        } while( true );
      }
    }
  }
LAB_0004d29e:
  pthread_mutex_unlock(__mutex);
  return;
}
