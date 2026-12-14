// 功能：实现 dfb_gfxcard_fillquadrangles：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、gAcquire，操作全局量 LAB_0004bfae，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_fillquadrangles
// 地址：0x4bf44
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_fillquadrangles(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_90;
  int local_64;
  int local_58;
  int local_54;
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

  pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x10));
  iVar1 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_3 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_3);
    *(int *)(param_3 + 8) = iVar1;
    *(uint *)(param_3 + 0x28) = *(uint *)(param_3 + 0x28) | 0x10000;
  }
  iVar1 = FUN_00048ab8(param_3,0x20);
  if (iVar1 != 0) {
    if ((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0x1a)) {
      return;
    }
    iVar1 = (**(code **)(card + 0xb0))
                      (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1,param_2);
    FUN_000490d0(param_3);
    if (iVar1 != 0) goto LAB_0004bfae;
  }
  iVar1 = gAcquire(param_3,8);
  if (iVar1 != 0) {
    if (0 < param_2 * 4) {
      local_64 = -0x7fffffff;
      local_90 = 0;
      do {
        if (*(int *)(param_3 + 0x118) << 0x1d < 0) {
          if (*(int *)(param_3 + 0x144) == 0) {
            iVar4 = param_1[1];
            iVar6 = *(int *)(param_3 + 0x124);
            iVar1 = *(int *)(param_3 + 300);
            iVar13 = *(int *)(param_3 + 0x138);
            iVar9 = *(int *)(param_3 + 0x120);
            iVar5 = *param_1;
            iVar2 = *(int *)(param_3 + 0x128);
            iVar11 = *(int *)(param_3 + 0x130);
            iVar3 = *(int *)(param_3 + 0x13c);
            iVar8 = *(int *)(param_3 + 0x140);
            iVar7 = *(int *)(param_3 + 0x134);
            iVar10 = iVar13 * iVar5 + iVar3 * iVar4 + iVar8;
            iVar14 = iVar1 * iVar5 + iVar11 * iVar4 + iVar7;
            iVar5 = iVar9 * iVar5 + iVar6 * iVar4 + iVar2;
            if (iVar10 == 0) {
              if (iVar5 < 0) {
                iVar5 = local_64;
              }
              else {
                iVar5 = 0x7fffffff;
              }
              if (iVar14 < 0) {
                iVar14 = local_64;
              }
              else {
                iVar14 = 0x7fffffff;
              }
            }
            else {
              iVar5 = __aeabi_idiv(iVar5,iVar10);
              iVar14 = __aeabi_idiv(iVar14,iVar10);
            }
            iVar10 = param_1[3];
            iVar4 = param_1[2];
            *param_1 = iVar5;
            param_1[1] = iVar14;
            iVar5 = iVar4 * iVar9 + iVar10 * iVar6 + iVar2;
            iVar12 = iVar4 * iVar13 + iVar10 * iVar3 + iVar8;
            iVar14 = iVar4 * iVar1 + iVar10 * iVar11 + iVar7;
            if (iVar12 == 0) {
              if (iVar5 < 0) {
                iVar5 = local_64;
              }
              else {
                iVar5 = 0x7fffffff;
              }
              if (iVar14 < 0) {
                iVar14 = local_64;
              }
              else {
                iVar14 = 0x7fffffff;
              }
            }
            else {
              iVar5 = __aeabi_idiv(iVar5,iVar12);
              iVar14 = __aeabi_idiv(iVar14,iVar12);
            }
            iVar12 = param_1[5];
            iVar4 = param_1[4];
            param_1[2] = iVar5;
            param_1[3] = iVar14;
            iVar5 = iVar4 * iVar9 + iVar12 * iVar6 + iVar2;
            iVar10 = iVar4 * iVar13 + iVar12 * iVar3 + iVar8;
            iVar14 = iVar4 * iVar1 + iVar12 * iVar11 + iVar7;
            if (iVar10 == 0) {
              if (iVar5 < 0) {
                iVar4 = local_64;
              }
              else {
                iVar4 = 0x7fffffff;
              }
              if (iVar14 < 0) {
                iVar5 = local_64;
              }
              else {
                iVar5 = 0x7fffffff;
              }
            }
            else {
              iVar4 = __aeabi_idiv(iVar5,iVar10);
              iVar5 = __aeabi_idiv(iVar14,iVar10);
            }
            iVar10 = param_1[6];
            iVar14 = param_1[7];
            param_1[5] = iVar5;
            param_1[4] = iVar4;
            iVar2 = iVar10 * iVar9 + iVar14 * iVar6 + iVar2;
            iVar8 = iVar10 * iVar13 + iVar14 * iVar3 + iVar8;
            iVar7 = iVar10 * iVar1 + iVar14 * iVar11 + iVar7;
            if (iVar8 == 0) {
              if (iVar2 < 0) {
                iVar1 = local_64;
              }
              else {
                iVar1 = 0x7fffffff;
              }
              local_2c = local_64;
              if (-1 < iVar7) {
                local_2c = 0x7fffffff;
              }
            }
            else {
              iVar1 = __aeabi_idiv(iVar2,iVar8);
              local_2c = __aeabi_idiv(iVar7,iVar8);
            }
          }
          else {
            iVar2 = *(int *)(param_3 + 0x124);
            iVar3 = *(int *)(param_3 + 0x130);
            iVar11 = *(int *)(param_3 + 0x120);
            iVar14 = *(int *)(param_3 + 300);
            iVar5 = *param_1;
            iVar13 = *(int *)(param_3 + 0x128);
            iVar8 = *(int *)(param_3 + 0x134);
            *param_1 = iVar11 * iVar5 + iVar2 * param_1[1] + iVar13 + 0x8000 >> 0x10;
            iVar1 = param_1[2];
            param_1[1] = iVar14 * iVar5 + iVar3 * param_1[1] + iVar8 + 0x8000 >> 0x10;
            param_1[2] = iVar1 * iVar11 + param_1[3] * iVar2 + iVar13 + 0x8000 >> 0x10;
            param_1[3] = iVar1 * iVar14 + param_1[3] * iVar3 + iVar8 + 0x8000 >> 0x10;
            iVar5 = param_1[4];
            iVar1 = param_1[6] * iVar11 + param_1[7] * iVar2 + iVar13 + 0x8000 >> 0x10;
            param_1[4] = iVar5 * iVar11 + param_1[5] * iVar2 + iVar13 + 0x8000 >> 0x10;
            param_1[5] = iVar5 * iVar14 + param_1[5] * iVar3 + iVar8 + 0x8000 >> 0x10;
            local_2c = param_1[6] * iVar14 + param_1[7] * iVar3 + iVar8 + 0x8000 >> 0x10;
          }
          param_1[6] = iVar1;
          param_1[7] = local_2c;
        }
        else {
          iVar1 = param_1[6];
          local_2c = param_1[7];
        }
        local_58 = *param_1;
        local_54 = param_1[1];
        local_50 = param_1[2];
        iStack_4c = param_1[3];
        local_48 = param_1[4];
        local_44 = param_1[5];
        local_90 = local_90 + 4;
        local_40 = local_58;
        local_3c = local_54;
        local_38 = local_48;
        local_34 = local_44;
        local_30 = iVar1;
        dfb_sort_triangle(&local_58);
        dfb_sort_triangle(&local_40);
        FUN_00048200(&local_58,param_3,0);
        FUN_00048200(&local_40,param_3,0);
        param_1 = param_1 + 8;
      } while (local_90 < param_2 * 4);
    }
    gRelease(param_3);
  }
LAB_0004bfae:
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x10));
  return;
}
