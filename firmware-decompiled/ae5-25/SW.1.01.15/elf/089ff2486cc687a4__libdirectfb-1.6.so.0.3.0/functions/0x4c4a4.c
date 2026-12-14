// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_gfxcard_start_drawing、FUN_00048ab8、dfb_clip_blit_flipped_rotated、FUN_000490d0、gAcquire，操作全局量 LAB_0004c722，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004c4a4
// 地址：0x4c4a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0004c4a4(int *param_1,int param_2,int param_3,int param_4)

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
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_78;
  int local_74;
  int local_70;
  int iStack_6c;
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

  iVar1 = card;
  uVar12 = *(uint *)(param_4 + 0x38);
  if ((uVar12 & 0x1000) != 0) {
    uVar12 = uVar12 ^ 0x3001000;
  }
  if ((uVar12 & 0x4000) != 0) {
    if ((uVar12 & 0x2000) == 0) {
      uVar12 = uVar12 ^ 0x3000000;
    }
    uVar12 = uVar12 ^ 0x6000;
  }
  local_70 = param_1[2];
  iStack_6c = param_1[3];
  if ((uVar12 & 0x2000) != 0) {
    local_70 = param_1[3];
    iStack_6c = param_1[2];
  }
  local_78 = param_2;
  local_74 = param_3;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_4 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_4);
    *(int *)(param_4 + 8) = iVar1;
    *(uint *)(param_4 + 0x28) = *(uint *)(param_4 + 0x28) | 0x10000;
  }
  if (-1 < *(int *)(param_4 + 0x118) << 0x1d) {
    iVar1 = iStack_6c;
    if (0 < iStack_6c) {
      iVar1 = local_70;
    }
    if (iVar1 < 1) {
      return;
    }
    if (local_70 + local_78 <= *(int *)(param_4 + 0x3c)) {
      return;
    }
    if (*(int *)(param_4 + 0x44) < local_78) {
      return;
    }
    if (iStack_6c + local_74 <= *(int *)(param_4 + 0x40)) {
      return;
    }
    if (*(int *)(param_4 + 0x48) < local_74) {
      return;
    }
  }
  iVar1 = FUN_00048ab8(param_4,0x10000);
  if (iVar1 != 0) {
    if ((-1 < *(int *)(card + 0x1c) << 0x1f) && (-1 < *(int *)(card + 0x2c) << 0xf)) {
      dfb_clip_blit_flipped_rotated(param_4 + 0x3c,param_1,&local_78,uVar12);
    }
    iVar1 = (**(code **)(card + 0xb8))
                      (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1,local_78,
                       local_74);
    FUN_000490d0(param_4);
    if (iVar1 != 0) {
      return;
    }
  }
  if (-1 < (int)(*(uint *)(param_4 + 0x118) << 0x1d)) {
    iVar1 = gAcquire(param_4,0x10000);
    if (iVar1 == 0) {
      return;
    }
    dfb_clip_blit_flipped_rotated(param_4 + 0x3c,param_1,&local_78,uVar12);
    gBlit(param_4,param_1,local_78,local_74);
    gRelease(param_4);
    return;
  }
  if (*(int *)(param_4 + 0x120) == 0x10000) {
    if ((*(int *)(param_4 + 0x124) != 0) || (*(int *)(param_4 + 300) != 0)) goto LAB_0004c722;
    iVar1 = *(int *)(param_4 + 0x130);
    if (iVar1 == 0x10000) {
      *(uint *)(param_4 + 0x118) = *(uint *)(param_4 + 0x118) & 0xfffffffb;
      *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x2c) | 0x10000;
      dfb_gfxcard_blit(param_1,param_2 + (*(int *)(param_4 + 0x128) + 0x8000 >> 0x10),
                       param_3 + (*(int *)(param_4 + 0x134) + 0x8000 >> 0x10),param_4);
      *(uint *)(param_4 + 0x118) = *(uint *)(param_4 + 0x118) | 4;
      *(uint *)(param_4 + 0x2c) = *(uint *)(param_4 + 0x2c) | 0x10000;
      return;
    }
  }
  else {
    if (((*(int *)(param_4 + 0x120) < 0) || (*(int *)(param_4 + 0x124) != 0)) ||
       (*(int *)(param_4 + 300) != 0)) goto LAB_0004c722;
    iVar1 = *(int *)(param_4 + 0x130);
  }
  if (((-1 < iVar1) && (*(int *)(param_4 + 0x138) == 0)) && (*(int *)(param_4 + 0x13c) == 0)) {
    iVar1 = gAcquire(param_4,0x20000);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_4 + 0x124);
    iVar13 = param_2 + param_1[2];
    iVar14 = param_3 + param_1[3];
    if (*(int *)(param_4 + 0x144) == 0) {
      iVar4 = *(int *)(param_4 + 300);
      iVar2 = *(int *)(param_4 + 0x138);
      iVar8 = *(int *)(param_4 + 0x130);
      iVar5 = *(int *)(param_4 + 0x134);
      iVar6 = *(int *)(param_4 + 0x140);
      iVar10 = *(int *)(param_4 + 0x128);
      iVar15 = *(int *)(param_4 + 0x13c);
      iVar7 = *(int *)(param_4 + 0x120);
      iVar9 = param_2 * iVar4 + param_3 * iVar8 + iVar5;
      iVar3 = param_2 * iVar7 + param_3 * iVar1 + iVar10;
      iVar11 = param_2 * iVar2 + param_3 * iVar15 + iVar6;
      if (iVar11 == 0) {
        if (iVar3 < 0) {
          iVar3 = -0x7fffffff;
        }
        else {
          iVar3 = 0x7fffffff;
        }
        if (iVar9 < 0) {
          local_64 = -0x7fffffff;
        }
        else {
          local_64 = 0x7fffffff;
        }
      }
      else {
        iVar3 = __aeabi_idiv(iVar3,iVar11);
        local_64 = __aeabi_idiv(iVar9,iVar11);
      }
      iVar10 = iVar10 + iVar13 * iVar7 + iVar14 * iVar1;
      iVar5 = iVar5 + iVar13 * iVar4 + iVar14 * iVar8;
      iVar6 = iVar13 * iVar2 + iVar14 * iVar15 + iVar6;
      if (iVar6 == 0) {
        iVar13 = -0x7fffffff;
        if (iVar10 < 0) {
          iVar1 = -0x7fffffff;
        }
        else {
          iVar1 = 0x7fffffff;
        }
        if (-1 < iVar5) {
          iVar13 = 0x7fffffff;
        }
      }
      else {
        iVar1 = __aeabi_idiv(iVar10,iVar6);
        iVar13 = __aeabi_idiv(iVar5,iVar6);
      }
    }
    else {
      iVar3 = param_2 * *(int *)(param_4 + 0x120) + param_3 * iVar1 + *(int *)(param_4 + 0x128) +
              0x8000 >> 0x10;
      iVar1 = iVar13 * *(int *)(param_4 + 0x120) + iVar14 * iVar1 + *(int *)(param_4 + 0x128) +
              0x8000 >> 0x10;
      local_64 = param_2 * *(int *)(param_4 + 300) + param_3 * *(int *)(param_4 + 0x130) +
                 *(int *)(param_4 + 0x134) + 0x8000 >> 0x10;
      iVar13 = iVar13 * *(int *)(param_4 + 300) + iVar14 * *(int *)(param_4 + 0x130) +
               *(int *)(param_4 + 0x134) + 0x8000 >> 0x10;
    }
    local_60 = iVar1 - iVar3;
    local_5c = iVar13 - local_64;
    iVar14 = local_5c;
    if (0 < local_5c) {
      iVar14 = local_60;
    }
    local_68 = iVar3;
    if (((0 < iVar14) && (*(int *)(param_4 + 0x3c) < iVar1)) &&
       ((iVar3 <= *(int *)(param_4 + 0x44) &&
        ((*(int *)(param_4 + 0x40) < iVar13 && (local_64 <= *(int *)(param_4 + 0x48))))))) {
      gStretchBlit(param_4,param_1,&local_68);
    }
    gRelease(param_4);
    return;
  }
LAB_0004c722:
  iVar1 = gAcquire(param_4,0x40000);
  if (iVar1 != 0) {
    local_50 = (*param_1 + param_1[2] + -1) * 0x10000;
    local_60 = *param_1 << 0x10;
    local_58 = param_1[2] + param_2 + -1;
    local_3c = (param_1[3] + param_1[1] + -1) * 0x10000;
    local_44 = param_3 + param_1[3] + -1;
    local_5c = param_1[1] << 0x10;
    local_68 = param_2;
    local_64 = param_3;
    local_54 = param_3;
    local_4c = local_5c;
    local_48 = local_58;
    local_40 = local_50;
    local_38 = param_2;
    local_34 = local_44;
    local_30 = local_60;
    local_2c = local_3c;
    FUN_00048588(&local_68,param_4 + 0x120,*(int *)(param_4 + 0x144) != 0);
    Genefx_TextureTrianglesAffine(param_4,&local_68,4,2,param_4 + 0x3c);
    gRelease(param_4);
  }
  return;
}
