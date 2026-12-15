// 功能：实现 dfb_gfxcard_filltriangles：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、gAcquire、__aeabi_idiv，操作全局量 LAB_0004aefc、LAB_0004af5c，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_filltriangles
// 地址：0x4aea8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_filltriangles(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_90;
  uint local_8c;
  int local_84;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48 [9];

  __mutex = (pthread_mutex_t *)(param_3 + 0x10);
  pthread_mutex_lock(__mutex);
  iVar15 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_3 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_3);
    *(int *)(param_3 + 8) = iVar15;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x10000;
  }
  local_90 = FUN_00048ab8(param_3,8);
  if (local_90 == 0) {
    iVar15 = 0;
    if (param_2 < 1) {
      local_90 = 0;
    }
    else {
      local_90 = 1;
    }
LAB_0004aefc:
    if (local_90 == 0) goto LAB_0004af5c;
    if ((*(int *)(card + 0x1c) << 0x1e < 0) || (iVar1 = FUN_00048ab8(param_3,1), iVar1 == 0)) {
      iVar1 = gAcquire(param_3,1);
      if (iVar1 != 0) {
        local_84 = -0x7fffffff;
        do {
          piVar11 = param_1 + iVar15 * 6;
          local_58 = *piVar11;
          local_54 = piVar11[1];
          local_50 = piVar11[2];
          local_4c = piVar11[3];
          local_48[0] = piVar11[4];
          local_48[1] = piVar11[5];
          if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
            if (*(int *)(param_3 + 0x144) == 0) {
              iVar1 = *(int *)(param_3 + 0x124);
              iVar8 = *(int *)(param_3 + 300);
              iVar2 = *(int *)(param_3 + 0x120);
              iVar12 = *(int *)(param_3 + 0x138);
              iVar7 = *(int *)(param_3 + 0x130);
              iVar5 = *(int *)(param_3 + 0x13c);
              iVar9 = *(int *)(param_3 + 0x128);
              iVar14 = *(int *)(param_3 + 0x134);
              iVar10 = *(int *)(param_3 + 0x140);
              iVar13 = iVar8 * local_58 + iVar7 * local_54 + iVar14;
              iVar3 = iVar12 * local_58 + iVar5 * local_54 + iVar10;
              if (iVar3 == 0) {
                iVar4 = local_84;
                if (-1 < iVar2 * local_58 + iVar1 * local_54 + iVar9) {
                  iVar4 = 0x7fffffff;
                }
                if (iVar13 < 0) {
                  local_54 = local_84;
                }
                else {
                  local_54 = 0x7fffffff;
                }
              }
              else {
                iVar4 = __aeabi_idiv();
                local_54 = __aeabi_idiv(iVar13,iVar3);
              }
              iVar13 = local_50 * iVar8 + local_4c * iVar7 + iVar14;
              iVar3 = local_50 * iVar12 + local_4c * iVar5 + iVar10;
              local_58 = iVar4;
              if (iVar3 == 0) {
                iVar4 = local_84;
                if (-1 < local_50 * iVar2 + local_4c * iVar1 + iVar9) {
                  iVar4 = 0x7fffffff;
                }
                if (iVar13 < 0) {
                  local_4c = local_84;
                }
                else {
                  local_4c = 0x7fffffff;
                }
              }
              else {
                iVar4 = __aeabi_idiv();
                local_4c = __aeabi_idiv(iVar13,iVar3);
              }
              iVar14 = iVar14 + local_48[0] * iVar8 + local_48[1] * iVar7;
              iVar9 = local_48[0] * iVar2 + local_48[1] * iVar1 + iVar9;
              iVar10 = local_48[0] * iVar12 + local_48[1] * iVar5 + iVar10;
              local_50 = iVar4;
              if (iVar10 == 0) {
                if (iVar9 < 0) {
                  iVar1 = local_84;
                }
                else {
                  iVar1 = 0x7fffffff;
                }
                local_48[1] = local_84;
                if (-1 < iVar14) {
                  local_48[1] = 0x7fffffff;
                }
              }
              else {
                iVar1 = __aeabi_idiv(iVar9,iVar10);
                local_48[1] = __aeabi_idiv(iVar14,iVar10);
              }
            }
            else {
              iVar2 = *(int *)(param_3 + 0x124);
              iVar10 = *(int *)(param_3 + 0x120);
              iVar9 = *(int *)(param_3 + 0x130);
              iVar8 = *(int *)(param_3 + 300);
              iVar7 = *(int *)(param_3 + 0x128);
              iVar1 = iVar8 * local_58;
              iVar3 = local_4c * iVar2;
              local_58 = iVar10 * local_58 + iVar2 * local_54 + iVar7 + 0x8000 >> 0x10;
              iVar5 = *(int *)(param_3 + 0x134);
              local_54 = iVar1 + iVar9 * local_54 + iVar5 + 0x8000 >> 0x10;
              iVar1 = local_48[0] * iVar10 + local_48[1] * iVar2 + iVar7 + 0x8000 >> 0x10;
              local_4c = local_50 * iVar8 + local_4c * iVar9 + iVar5 + 0x8000 >> 0x10;
              local_48[1] = iVar5 + local_48[0] * iVar8 + local_48[1] * iVar9 + 0x8000 >> 0x10;
              local_50 = local_50 * iVar10 + iVar3 + iVar7 + 0x8000 >> 0x10;
            }
            local_48[0] = iVar1;
          }
          dfb_sort_triangle(&local_58);
          if (0 < local_48[1] - local_54) {
            FUN_00048200(&local_58,param_3,0);
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < param_2);
        gRelease(param_3);
        pthread_mutex_unlock(__mutex);
        return;
      }
      goto LAB_0004af5c;
    }
    do {
      piVar11 = param_1 + iVar15 * 6;
      iVar15 = iVar15 + 1;
      local_58 = *piVar11;
      local_54 = piVar11[1];
      local_50 = piVar11[2];
      local_4c = piVar11[3];
      local_48[0] = piVar11[4];
      local_48[1] = piVar11[5];
      dfb_sort_triangle(&local_58);
      if (0 < local_48[1] - local_54) {
        FUN_00048200(&local_58,param_3,1);
      }
    } while (iVar15 < param_2);
  }
  else {
    if ((-1 < *(int *)(card + 0x1c) << 0x1f) && ((*(uint *)(card + 0x2c) & 8) == 0)) {
      iVar15 = 0;
      if (0 < param_2) {
        local_8c = 0;
        piVar11 = param_1;
        do {
          iVar1 = dfb_clip_triangle(param_3 + 0x3c,piVar11,&local_58,&local_74);
          if (iVar1 != 0) {
            local_70 = local_58;
            local_6c = local_54;
            local_68 = local_50;
            iStack_64 = local_4c;
            local_60 = local_48[0];
            local_5c = local_48[1];
            local_8c = (**(code **)(card + 0xa8))
                                 (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),
                                  &local_70);
            if (local_8c == 0) goto LAB_0004b332;
            if (3 < local_74) {
              iVar1 = 3;
              piVar6 = &local_58;
              do {
                iVar1 = iVar1 + 1;
                local_68 = piVar6[4];
                iStack_64 = piVar6[5];
                local_60 = piVar6[6];
                local_70 = local_58;
                local_6c = local_54;
                local_5c = piVar6[7];
                (**(code **)(card + 0xa8))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_70);
                piVar6 = piVar6 + 2;
              } while (iVar1 < local_74);
            }
          }
          iVar15 = iVar15 + 1;
          piVar11 = piVar11 + 6;
        } while (param_2 != iVar15);
        local_90 = (local_8c ^ 1) & 0xff;
      }
LAB_0004b332:
      if (iVar15 < param_2) {
        local_90 = local_90 & 1;
      }
      else {
        local_90 = 0;
      }
LAB_0004afc8:
      FUN_000490d0(param_3);
      goto LAB_0004aefc;
    }
    if (0 < param_2) {
      iVar15 = 0;
      piVar11 = param_1;
      while( true ) {
        local_58 = *piVar11;
        local_54 = piVar11[1];
        local_50 = piVar11[2];
        local_4c = piVar11[3];
        local_48[0] = piVar11[4];
        local_48[1] = piVar11[5];
        iVar1 = (**(code **)(card + 0xa8))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_58);
        if (iVar1 == 0) break;
        iVar15 = iVar15 + 1;
        if (param_2 == iVar15) {
          local_90 = 0;
          iVar15 = param_2;
          goto LAB_0004afc8;
        }
        piVar11 = piVar11 + 6;
      }
      if (iVar15 < param_2) {
        local_90 = 1;
      }
      else {
        local_90 = 0;
      }
      goto LAB_0004afc8;
    }
  }
  FUN_000490d0(param_3);
LAB_0004af5c:
  pthread_mutex_unlock(__mutex);
  return;
}
