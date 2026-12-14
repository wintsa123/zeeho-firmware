// 功能：实现 dfb_gfxcard_drawrectangle：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、FUN_000490d0、gAcquire，操作全局量 LAB_00049f6e、LAB_00049e2e，根据条件分支处理，包含循环遍历。
// 名称：dfb_gfxcard_drawrectangle
// 地址：0x49db4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_drawrectangle(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68 [17];

  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x10));
  iVar3 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_2 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_2);
    *(int *)(param_2 + 8) = iVar3;
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x10000;
  }
  uVar5 = *(uint *)(param_2 + 0x118) & 4;
  if ((uVar5 == 0) &&
     ((((*(int *)(param_2 + 0x44) < *param_1 || (*(int *)(param_2 + 0x48) < param_1[1])) ||
       (*param_1 + param_1[2] <= *(int *)(param_2 + 0x3c))) ||
      (param_1[1] + param_1[3] <= *(int *)(param_2 + 0x40))))) goto LAB_00049f6e;
  if ((*(int *)(card + 0x1c) << 0x1f < 0) || (*(int *)(card + 0x2c) << 0x1e < 0)) {
    iVar3 = param_1[2];
LAB_00049e2e:
    if ((*(int *)(card + 0x50) < iVar3) || (*(int *)(card + 0x54) < param_1[3])) {
LAB_00049e36:
      if (uVar5 == 0) goto LAB_00049fbe;
    }
    else {
      iVar3 = FUN_00048ab8(param_2,2);
      if (iVar3 != 0) {
        iVar3 = (**(code **)(card + 0xa0))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_1);
        FUN_000490d0(param_2);
        if (iVar3 != 0) goto LAB_00049f6e;
        uVar5 = *(uint *)(param_2 + 0x118) & 4;
        goto LAB_00049e36;
      }
      if (-1 < *(int *)(param_2 + 0x118) << 0x1d) goto LAB_00049fbe;
    }
LAB_00049e3c:
    iVar3 = gAcquire(param_2,4);
    if (iVar3 == 0) goto LAB_00049f6e;
    iVar3 = *param_1;
    iVar7 = param_1[1];
    iVar8 = iVar3 + param_1[2];
    iVar13 = iVar7 + param_1[3];
    if (*(int *)(param_2 + 0x144) == 0) {
      iVar14 = *(int *)(param_2 + 0x120);
      iVar17 = *(int *)(param_2 + 300);
      iVar2 = *(int *)(param_2 + 0x130);
      iVar18 = *(int *)(param_2 + 0x124);
      iVar21 = iVar3 * iVar17;
      iVar19 = *(int *)(param_2 + 0x138);
      iVar11 = iVar7 * iVar18;
      iVar22 = *(int *)(param_2 + 0x13c);
      iVar1 = iVar3 * iVar14;
      iVar6 = *(int *)(param_2 + 0x128);
      iVar12 = *(int *)(param_2 + 0x134);
      iVar10 = *(int *)(param_2 + 0x140);
      iVar20 = iVar7 * iVar2;
      iVar3 = iVar3 * iVar19;
      iVar7 = iVar7 * iVar22;
      iVar9 = iVar21 + iVar20 + iVar12;
      iVar4 = iVar3 + iVar7 + iVar10;
      if (iVar4 == 0) {
        if (iVar1 + iVar11 + iVar6 < 0) {
          local_a8 = -0x7fffffff;
        }
        else {
          local_a8 = 0x7fffffff;
        }
        if (iVar9 < 0) {
          local_a4 = -0x7fffffff;
        }
        else {
          local_a4 = 0x7fffffff;
        }
      }
      else {
        local_a8 = __aeabi_idiv();
        local_a4 = __aeabi_idiv(iVar9,iVar4);
      }
      iVar14 = iVar8 * iVar14;
      iVar17 = iVar8 * iVar17;
      iVar8 = iVar8 * iVar19;
      iVar4 = iVar11 + iVar14 + iVar6;
      iVar19 = iVar20 + iVar17 + iVar12;
      iVar7 = iVar7 + iVar8 + iVar10;
      if (iVar7 == 0) {
        iVar9 = -0x7fffffff;
        if (iVar4 < 0) {
          iVar4 = -0x7fffffff;
        }
        else {
          iVar4 = 0x7fffffff;
        }
        if (-1 < iVar19) {
          iVar9 = 0x7fffffff;
        }
      }
      else {
        iVar4 = __aeabi_idiv(iVar4,iVar7);
        iVar9 = __aeabi_idiv(iVar19,iVar7);
      }
      iVar18 = iVar13 * iVar18;
      iVar2 = iVar13 * iVar2;
      iVar13 = iVar13 * iVar22;
      iVar7 = iVar14 + iVar18 + iVar6;
      iVar14 = iVar17 + iVar2 + iVar12;
      iVar8 = iVar8 + iVar13 + iVar10;
      if (iVar8 == 0) {
        if (iVar7 < 0) {
          local_ac = -0x7fffffff;
        }
        else {
          local_ac = 0x7fffffff;
        }
        if (iVar14 < 0) {
          iVar8 = -0x7fffffff;
        }
        else {
          iVar8 = 0x7fffffff;
        }
      }
      else {
        local_ac = __aeabi_idiv(iVar7,iVar8);
        iVar8 = __aeabi_idiv(iVar14,iVar8);
      }
      iVar6 = iVar6 + iVar1 + iVar18;
      iVar12 = iVar12 + iVar21 + iVar2;
      iVar10 = iVar3 + iVar13 + iVar10;
      if (iVar10 == 0) {
        if (iVar6 < 0) {
          iVar2 = -0x7fffffff;
        }
        else {
          iVar2 = 0x7fffffff;
        }
        if (iVar12 < 0) {
          local_b0 = -0x7fffffff;
        }
        else {
          local_b0 = 0x7fffffff;
        }
      }
      else {
        iVar2 = __aeabi_idiv(iVar6,iVar10);
        local_b0 = __aeabi_idiv(iVar12,iVar10);
      }
    }
    else {
      iVar22 = *(int *)(param_2 + 0x134);
      iVar19 = iVar3 * *(int *)(param_2 + 0x120);
      iVar18 = iVar7 * *(int *)(param_2 + 0x124);
      iVar14 = iVar8 * *(int *)(param_2 + 0x120);
      iVar10 = iVar13 * *(int *)(param_2 + 0x124);
      iVar7 = iVar7 * *(int *)(param_2 + 0x130);
      iVar3 = iVar3 * *(int *)(param_2 + 300);
      iVar13 = iVar13 * *(int *)(param_2 + 0x130);
      iVar1 = *(int *)(param_2 + 0x128);
      iVar8 = iVar8 * *(int *)(param_2 + 300);
      iVar4 = iVar18 + iVar14 + iVar1 + 0x8000 >> 0x10;
      iVar2 = iVar19 + iVar10 + iVar1 + 0x8000 >> 0x10;
      iVar9 = iVar7 + iVar8 + iVar22 + 0x8000 >> 0x10;
      iVar8 = iVar8 + iVar13 + iVar22 + 0x8000 >> 0x10;
      local_a8 = iVar19 + iVar18 + iVar1 + 0x8000 >> 0x10;
      local_ac = iVar14 + iVar10 + iVar1 + 0x8000 >> 0x10;
      local_a4 = iVar3 + iVar7 + iVar22 + 0x8000 >> 0x10;
      local_b0 = iVar13 + iVar3 + iVar22 + 0x8000 >> 0x10;
    }
    iVar7 = param_2 + 0x3c;
    local_78 = local_a8;
    local_74 = local_a4;
    local_70 = iVar4;
    local_6c = iVar9;
    iVar3 = dfb_clip_line(iVar7,&local_78);
    if (iVar3 != 0) {
      gDrawLine(param_2,&local_78);
    }
    local_70 = local_ac;
    local_78 = iVar4;
    local_74 = iVar9;
    local_6c = iVar8;
    iVar3 = dfb_clip_line(iVar7,&local_78);
    if (iVar3 != 0) {
      gDrawLine(param_2,&local_78);
    }
    local_78 = local_ac;
    local_6c = local_b0;
    local_74 = iVar8;
    local_70 = iVar2;
    iVar3 = dfb_clip_line(iVar7,&local_78);
    if (iVar3 != 0) {
      gDrawLine(param_2,&local_78);
    }
    local_74 = local_b0;
    local_70 = local_a8;
    local_6c = local_a4;
    local_78 = iVar2;
    iVar3 = dfb_clip_line(iVar7,&local_78);
    if (iVar3 != 0) {
      gDrawLine(param_2,&local_78);
    }
  }
  else {
    if (((*param_1 < *(int *)(param_2 + 0x3c)) || (param_1[1] < *(int *)(param_2 + 0x40))) ||
       (iVar3 = param_1[2], *(int *)(param_2 + 0x44) < *param_1 + iVar3 + -1)) goto LAB_00049e36;
    if (param_1[3] + param_1[1] + -1 <= *(int *)(param_2 + 0x48)) goto LAB_00049e2e;
    if (uVar5 != 0) goto LAB_00049e3c;
LAB_00049fbe:
    uVar5 = dfb_clip_edges(param_2 + 0x3c,param_1);
    iVar3 = -((int)(uVar5 << 0x1d) >> 0x1f);
    if ((uVar5 & 4) == 0) {
      iVar7 = param_1[3];
      iVar8 = 0;
      if (iVar7 <= iVar3) goto LAB_00049f6e;
LAB_0004a0b8:
      iVar2 = iVar3 - ((int)(uVar5 << 0x1c) >> 0x1f);
      if ((int)(uVar5 << 0x1c) < 0) {
        iVar10 = param_1[1];
        iVar1 = param_1[2];
        iVar13 = iVar8 + 1;
        local_68[iVar8 * 4] = *param_1;
        local_68[iVar8 * 4 + 2] = iVar1;
        local_68[iVar8 * 4 + 3] = 1;
        local_68[iVar8 * 4 + 1] = iVar10 + iVar7 + -1;
        iVar8 = iVar13;
        if (iVar2 < iVar7) goto LAB_0004a0f8;
      }
      else {
        iVar13 = iVar8;
        if (iVar2 < iVar7) {
          iVar1 = param_1[2];
LAB_0004a0f8:
          if ((int)(uVar5 << 0x1f) < 0) {
            iVar10 = param_1[1];
            iVar13 = iVar8 + 1;
            local_68[iVar8 * 4] = *param_1;
            local_68[iVar8 * 4 + 1] = iVar10 + iVar3;
            local_68[iVar8 * 4 + 2] = 1;
            local_68[iVar8 * 4 + 3] = iVar7 - iVar2;
            iVar8 = iVar13;
            if (iVar1 < 2) goto LAB_00049fea;
          }
          iVar13 = iVar8;
          if ((int)(uVar5 << 0x1e) < 0) {
            iVar10 = param_1[1];
            iVar13 = iVar8 + 1;
            local_68[iVar8 * 4] = *param_1 + iVar1 + -1;
            local_68[iVar8 * 4 + 3] = iVar7 - iVar2;
            local_68[iVar8 * 4 + 1] = iVar3 + iVar10;
            local_68[iVar8 * 4 + 2] = 1;
            goto LAB_00049fea;
          }
        }
        if (iVar13 == 0) goto LAB_00049f6e;
      }
    }
    else {
      local_68[0] = *param_1;
      iVar13 = 1;
      local_68[1] = param_1[1];
      local_68[2] = param_1[2];
      iVar7 = param_1[3];
      local_68[3] = 1;
      iVar8 = iVar13;
      if (iVar3 < iVar7) goto LAB_0004a0b8;
    }
LAB_00049fea:
    iVar3 = FUN_00048ab8(param_2,1);
    if (iVar3 != 0) {
      iVar3 = 0;
      piVar15 = local_68;
      do {
        if ((*(int *)(card + 0x50) < piVar15[2]) || (*(int *)(card + 0x54) < piVar15[3])) {
LAB_0004a034:
          FUN_000490d0(param_2);
          goto LAB_0004a03a;
        }
        iVar8 = (**(code **)(card + 0x9c))
                          (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),piVar15);
        if (iVar8 == 0) goto LAB_0004a034;
        iVar3 = iVar3 + 1;
        piVar15 = piVar15 + 4;
      } while (iVar3 != iVar13);
      FUN_000490d0(param_2);
      goto LAB_00049f6e;
    }
    iVar3 = 0;
LAB_0004a03a:
    if (*(int *)(param_2 + 0x118) << 0x1d < 0) goto LAB_00049e3c;
    iVar8 = gAcquire(param_2,1);
    if (iVar8 == 0) goto LAB_00049f6e;
    if (iVar3 < iVar13) {
      piVar15 = local_68 + iVar3 * 4;
      do {
        piVar16 = piVar15 + 4;
        gFillRectangle(param_2,piVar15);
        piVar15 = piVar16;
      } while (local_68 + iVar13 * 4 != piVar16);
    }
  }
  gRelease(param_2);
LAB_00049f6e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x10));
  return;
}
