// 功能：实现 dfb_gfxcard_batchblit：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、dfb_clip_blit_flipped_rotated、FUN_000483bc，使用字符串 "dfb_gfxcard_batchblit"，并访问全局量 LAB_0004ce8a，根据条件分支处理。
// 名称：dfb_gfxcard_batchblit
// 地址：0x4c8f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_batchblit
               (int ******param_1,int *******param_2,int *******param_3,int *******param_4)

{
  int *******pppppppiVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *******pppppppiVar5;
  int *******pppppppiVar6;
  int *******pppppppiVar7;
  int *****pppppiVar8;
  int ******ppppppiVar9;
  int *****pppppiVar10;
  int ******ppppppiVar11;
  int iVar12;
  int ******ppppppiVar13;
  int iVar14;
  int *******pppppppiVar15;
  int ******ppppppiVar16;
  int *******pppppppiVar17;
  int *******pppppppiVar18;
  int *******local_c8 [2];
  int local_c0;
  int *******local_bc;
  int *****pppppiStack_b8;
  int *******local_b4;
  int *******local_b0;
  int *******local_ac;
  int ******local_a8;
  int ******local_a4;
  int ******local_a0;
  int *******local_9c;
  int *******local_98;
  int *******local_94;
  int *******local_90;
  int *******local_8c;
  pthread_mutex_t *local_88;
  int *******local_84;
  int *******local_80;
  int *******local_7c;
  int *******local_78;
  int *******local_74;
  int *****local_70;
  int *****local_6c;
  int *******local_68;
  int *******local_64;
  int *****local_60;
  int *****local_5c;
  int local_58;
  int *******local_54;
  int local_50;
  int *****local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *******local_38;
  int local_34;
  int *****local_30;
  int local_2c;

  pppppppiVar6 = (int *******)local_c8;
  pppppppiVar7 = (int *******)local_c8;
  pppppppiVar5 = (int *******)local_c8;
  pppppppiVar17 = (int *******)param_4[0xe];
  if (((uint)pppppppiVar17 & 0x1000) != 0) {
    pppppppiVar17 = (int *******)((uint)pppppppiVar17 ^ 0x3001000);
  }
  if (((uint)pppppppiVar17 & 0x4000) != 0) {
    if (((uint)pppppppiVar17 & 0x2000) == 0) {
      pppppppiVar17 = (int *******)((uint)pppppppiVar17 ^ 0x3000000);
    }
    pppppppiVar17 = (int *******)((uint)pppppppiVar17 ^ 0x6000);
  }
  local_88 = (pthread_mutex_t *)(param_4 + 4);
  local_84 = param_2;
  local_7c = param_3;
  pthread_mutex_lock(local_88);
  ppppppiVar11 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < (int)param_4[10] << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_4);
    param_4[2] = ppppppiVar11;
    param_4[10] = (int ******)((uint)param_4[10] | 0x10000);
  }
  iVar2 = FUN_00048ab8(param_4,0x10000);
  pppppppiVar1 = local_7c;
  pppppppiVar15 = local_84;
  pppppppiVar18 = (int *******)0x0;
  if (iVar2 != 0) {
    local_90 = &card;
    if (card[0x34] == (int *****)0x0) {
      pppppppiVar18 = local_7c;
      pppppppiVar6 = (int *******)local_c8;
      if (local_7c != (int *******)0x0) {
        local_8c = (int *******)((uint)pppppppiVar17 & 0x2000);
        local_98 = (int *******)&local_78;
        local_9c = param_4 + 0xf;
        pppppppiVar18 = (int *******)0x0;
        local_a0 = param_1;
        local_94 = pppppppiVar17;
        do {
          local_80 = (int *******)pppppppiVar15[(int)pppppppiVar18 * 2];
          local_74 = (int *******)pppppppiVar15[(int)pppppppiVar18 * 2 + 1];
          local_70 = param_1[2];
          local_6c = param_1[3];
          if (local_8c != (int *******)0x0) {
            local_70 = param_1[3];
            local_6c = param_1[2];
          }
          local_78 = local_80;
          if ((int)param_4[0x46] << 0x1d < 0) {
LAB_0004ce8a:
            local_68 = (int *******)*param_1;
            local_64 = (int *******)param_1[1];
            local_60 = param_1[2];
            local_5c = param_1[3];
            ppppppiVar11 = *local_90;
            if ((-1 < (int)ppppppiVar11[7] << 0x1f) && (-1 < (int)ppppppiVar11[0xb] << 0xf)) {
              dfb_clip_blit_flipped_rotated(local_9c,&local_68,local_98,local_94);
              ppppppiVar11 = *local_90;
            }
            local_c8[0] = local_74;
            local_80 = local_78;
            iVar2 = (*(code *)ppppppiVar11[0x2e])
                              (ppppppiVar11[5],ppppppiVar11[6],&local_68,local_78);
            if (iVar2 == 0) break;
          }
          else {
            pppppiVar10 = local_6c;
            if (0 < (int)local_6c) {
              pppppiVar10 = local_70;
            }
            if ((((0 < (int)pppppiVar10) && ((int)param_4[0xf] < (int)local_70 + (int)local_80)) &&
                ((int)local_80 <= (int)param_4[0x11])) &&
               (((int)param_4[0x10] < (int)local_6c + (int)local_74 &&
                ((int)local_74 <= (int)param_4[0x12])))) goto LAB_0004ce8a;
          }
          pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
          param_1 = param_1 + 4;
        } while (pppppppiVar18 != local_7c);
        pppppppiVar17 = local_94;
        param_1 = local_a0;
        pppppppiVar6 = (int *******)local_c8;
      }
    }
    else {
      local_78 = (int *******)0x0;
      if (((int)card[7] << 0x1f < 0) || (((uint)card[0xb] & 0x10000) != 0)) {
        local_c8[1] = (int *******)&local_78;
        local_c8[0] = local_7c;
        iVar2 = (*(code *)card[0x34])(card[5],card[6],param_1,local_84);
        if (iVar2 == 0) goto LAB_0004cf1a;
LAB_0004ca18:
        pppppppiVar18 = local_7c;
        pppppppiVar6 = pppppppiVar7;
      }
      else if ((int)local_7c < 0x101) {
        pppppppiVar7 = (int *******)(local_c8 + (int)local_7c * -6);
        iVar2 = (int)local_7c * -4;
        iVar3 = (int)local_7c * -6;
        local_c8[(int)local_7c * -6 + 1] = (int *******)(&pppppiStack_b8 + iVar2);
        pppppppiVar5 = local_84;
        *pppppppiVar7 = (int ******)pppppppiVar17;
        local_c8[(int)pppppppiVar1 * -6 + 3] = (int *******)&local_68;
        local_c8[(int)pppppppiVar1 * -6 + 2] = (int *******)(&pppppiStack_b8 + iVar3);
        FUN_000483bc(param_4 + 0xf,param_1,pppppppiVar5);
        ppppppiVar11 = *local_90;
        pppppiVar10 = ppppppiVar11[5];
        pppppiVar8 = ppppppiVar11[6];
        local_c8[(int)pppppppiVar1 * -6 + 1] = (int *******)&local_78;
        *pppppppiVar7 = (int ******)local_68;
        iVar2 = (*(code *)ppppppiVar11[0x34])
                          (pppppiVar10,pppppiVar8,&pppppiStack_b8 + iVar2,&pppppiStack_b8 + iVar3);
        pppppppiVar5 = pppppppiVar7;
        if (iVar2 != 0) goto LAB_0004ca18;
LAB_0004cf1a:
        pppppppiVar18 = local_78;
        pppppppiVar6 = pppppppiVar5;
      }
      else {
        iVar2 = direct_malloc((int)local_7c << 4);
        pppppppiVar18 = (int *******)0x0;
        if (iVar2 == 0) {
          direct_messages_warn("dfb_gfxcard_batchblit","gfxcard.c",0xb26,"out of memory");
          pppppppiVar6 = (int *******)local_c8;
        }
        else {
          iVar3 = direct_malloc((int)local_7c << 3);
          if (iVar3 == 0) {
            direct_messages_warn("dfb_gfxcard_batchblit","gfxcard.c",0xb2b,"out of memory");
            direct_free(iVar2);
            pppppppiVar6 = (int *******)local_c8;
          }
          else {
            local_bc = (int *******)&local_68;
            local_c8[0] = pppppppiVar17;
            local_c8[1] = (int *******)iVar2;
            local_c0 = iVar3;
            FUN_000483bc(param_4 + 0xf,param_1,local_84,local_7c);
            local_c8[1] = (int *******)&local_78;
            ppppppiVar11 = *local_90;
            local_c8[0] = local_68;
            iVar4 = (*(code *)ppppppiVar11[0x34])(ppppppiVar11[5],ppppppiVar11[6],iVar2,iVar3);
            pppppppiVar18 = local_78;
            if (iVar4 != 0) {
              pppppppiVar18 = local_7c;
            }
            direct_free(iVar3);
            direct_free(iVar2);
            pppppppiVar6 = (int *******)local_c8;
          }
        }
      }
    }
    FUN_000490d0(param_4);
  }
  if (local_7c <= pppppppiVar18) goto LAB_0004cce4;
  if ((int)param_4[0x46] << 0x1d < 0) {
    if ((((int)param_4[0x48] < 0) || (param_4[0x49] != (int ******)0x0)) ||
       ((param_4[0x4b] != (int ******)0x0 ||
        ((((int)param_4[0x4c] < 0 || (param_4[0x4e] != (int ******)0x0)) ||
         (param_4[0x4f] != (int ******)0x0)))))) {
      iVar2 = gAcquire(param_4,0x40000);
      if (iVar2 != 0) {
        param_1 = param_1 + (int)pppppppiVar18 * 4;
        local_8c = local_84 + 1;
        do {
          local_80 = (int *******)param_1[3];
          pppppiVar10 = *param_1;
          ppppppiVar11 = param_1 + 1;
          ppppppiVar13 = param_1 + 2;
          param_1 = param_1 + 4;
          local_60 = (int *****)((int)pppppiVar10 << 0x10);
          local_68 = (int *******)local_84[(int)pppppppiVar18 * 2];
          local_50 = ((int)pppppiVar10 + (int)*ppppppiVar13 + -1) * 0x10000;
          local_58 = (int)local_68 + (int)*ppppppiVar13 + -1;
          local_3c = ((int)local_80 + (int)*ppppppiVar11 + -1) * 0x10000;
          local_5c = (int *****)((int)*ppppppiVar11 << 0x10);
          local_64 = (int *******)local_8c[(int)pppppppiVar18 * 2];
          pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
          local_44 = (int)local_80 + (int)local_64 + -1;
          local_54 = local_64;
          local_4c = local_5c;
          local_48 = local_58;
          local_40 = local_50;
          local_38 = local_68;
          local_34 = local_44;
          local_30 = local_60;
          local_2c = local_3c;
          FUN_00048588(&local_68,param_4 + 0x48,param_4[0x51] != (int ******)0x0);
          *pppppppiVar6 = (int ******)(param_4 + 0xf);
          Genefx_TextureTrianglesAffine(param_4,&local_68,4,2);
        } while (pppppppiVar18 != local_7c);
        gRelease(param_4);
      }
      goto LAB_0004cce4;
    }
    iVar2 = gAcquire(param_4,0x20000);
    if (iVar2 == 0) goto LAB_0004cce4;
    pppppppiVar17 = (int *******)(param_1 + (int)pppppppiVar18 * 4);
    local_8c = local_84 + 1;
    local_ac = (int *******)0x80000001;
    local_b4 = (int *******)&local_68;
    do {
      ppppppiVar13 = local_84[(int)pppppppiVar18 * 2];
      iVar3 = (int)ppppppiVar13 + (int)pppppppiVar17[2];
      ppppppiVar11 = local_8c[(int)pppppppiVar18 * 2];
      iVar2 = (int)ppppppiVar11 + (int)pppppppiVar17[3];
      if (param_4[0x51] == (int ******)0x0) {
        local_9c = (int *******)param_4[0x4f];
        local_90 = (int *******)param_4[0x4a];
        local_a8 = param_4[0x4c];
        local_80 = (int *******)param_4[0x48];
        ppppppiVar9 = (int ******)((int)ppppppiVar11 * (int)local_a8);
        local_98 = (int *******)param_4[0x4e];
        local_a4 = param_4[0x49];
        ppppppiVar16 = param_4[0x4b];
        local_94 = (int *******)param_4[0x4d];
        local_a0 = param_4[0x50];
        iVar4 = (int)ppppppiVar13 * (int)local_80 + (int)ppppppiVar11 * (int)local_a4 +
                (int)local_90;
        iVar14 = (int)((int)ppppppiVar13 * (int)ppppppiVar16 + (int)ppppppiVar9) + (int)local_94;
        iVar12 = (int)ppppppiVar13 * (int)local_98 + (int)ppppppiVar11 * (int)local_9c +
                 (int)local_a0;
        if (iVar12 == 0) {
          if (iVar4 < 0) {
            pppppppiVar7 = local_ac;
          }
          else {
            pppppppiVar7 = (int *******)0x7fffffff;
          }
          ppppppiVar11 = local_a8;
          local_a8 = ppppppiVar9;
          if (iVar14 < 0) {
            pppppppiVar15 = local_ac;
          }
          else {
            pppppppiVar15 = (int *******)0x7fffffff;
          }
        }
        else {
          local_b0 = pppppppiVar17;
          pppppppiVar7 = (int *******)__aeabi_idiv(iVar4,iVar12);
          pppppppiVar15 = (int *******)__aeabi_idiv(iVar14,iVar12);
          pppppppiVar17 = local_b0;
          ppppppiVar11 = local_a8;
        }
        iVar4 = (int)local_90 + iVar3 * (int)local_80 + iVar2 * (int)local_a4;
        iVar12 = iVar3 * (int)ppppppiVar16 + iVar2 * (int)ppppppiVar11 + (int)local_94;
        iVar2 = iVar3 * (int)local_98 + iVar2 * (int)local_9c + (int)local_a0;
        if (iVar2 == 0) {
          if (iVar4 < 0) {
            pppppppiVar5 = local_ac;
          }
          else {
            pppppppiVar5 = (int *******)0x7fffffff;
          }
          pppppppiVar6 = local_ac;
          if (-1 < iVar12) {
            pppppppiVar6 = (int *******)0x7fffffff;
          }
        }
        else {
          local_80 = pppppppiVar17;
          pppppppiVar5 = (int *******)__aeabi_idiv(iVar4,iVar2);
          pppppppiVar6 = (int *******)__aeabi_idiv(iVar12,iVar2);
          pppppppiVar17 = local_80;
        }
      }
      else {
        pppppppiVar7 = (int *******)
                       ((int)param_4[0x4a] +
                        (int)ppppppiVar13 * (int)param_4[0x48] +
                        (int)ppppppiVar11 * (int)param_4[0x49] + 0x8000 >> 0x10);
        pppppppiVar5 = (int *******)
                       ((int)param_4[0x4a] +
                        iVar3 * (int)param_4[0x48] + iVar2 * (int)param_4[0x49] + 0x8000 >> 0x10);
        pppppppiVar15 =
             (int *******)
             ((int)param_4[0x4d] +
              (int)ppppppiVar13 * (int)param_4[0x4b] + (int)ppppppiVar11 * (int)param_4[0x4c] +
              0x8000 >> 0x10);
        pppppppiVar6 = (int *******)
                       ((int)param_4[0x4d] +
                        iVar3 * (int)param_4[0x4b] + iVar2 * (int)param_4[0x4c] + 0x8000 >> 0x10);
      }
      local_60 = (int *****)((int)pppppppiVar5 - (int)pppppppiVar7);
      local_5c = (int *****)((int)pppppppiVar6 - (int)pppppppiVar15);
      pppppiVar10 = local_5c;
      if (0 < (int)local_5c) {
        pppppiVar10 = local_60;
      }
      local_68 = pppppppiVar7;
      local_64 = pppppppiVar15;
      if (((0 < (int)pppppiVar10) && ((int)param_4[0xf] < (int)pppppppiVar5)) &&
         (((int)pppppppiVar7 <= (int)param_4[0x11] &&
          (((int)param_4[0x10] < (int)pppppppiVar6 && ((int)pppppppiVar15 <= (int)param_4[0x12])))))
         ) {
        local_80 = pppppppiVar17;
        gStretchBlit(param_4,pppppppiVar17,local_b4);
        pppppppiVar17 = local_80;
      }
      pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
      pppppppiVar17 = pppppppiVar17 + 4;
    } while (pppppppiVar18 < local_7c);
  }
  else {
    iVar2 = gAcquire(param_4,0x10000);
    pppppppiVar6 = local_7c;
    pppppppiVar5 = local_84;
    if (iVar2 == 0) goto LAB_0004cce4;
    local_80 = (int *******)&local_68;
    param_1 = param_1 + (int)pppppppiVar18 * 4;
    local_90 = (int *******)&local_78;
    local_84 = param_4 + 0xf;
    local_8c = pppppppiVar17;
    local_7c = param_4;
    do {
      pppppppiVar7 = local_80;
      local_78 = (int *******)pppppppiVar5[(int)pppppppiVar18 * 2];
      local_74 = (int *******)pppppppiVar5[(int)pppppppiVar18 * 2 + 1];
      pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
      local_70 = param_1[2];
      local_6c = param_1[3];
      if (((uint)pppppppiVar17 & 0x2000) != 0) {
        local_70 = param_1[3];
        local_6c = param_1[2];
      }
      pppppiVar10 = local_6c;
      if (0 < (int)local_6c) {
        pppppiVar10 = local_70;
      }
      if ((((0 < (int)pppppiVar10) && ((int)local_7c[0xf] < (int)local_78 + (int)local_70)) &&
          ((int)local_78 <= (int)local_7c[0x11])) &&
         (((int)local_7c[0x10] < (int)local_6c + (int)local_74 &&
          ((int)local_74 <= (int)local_7c[0x12])))) {
        ppppppiVar11 = (int ******)param_1[1];
        ppppppiVar13 = (int ******)param_1[2];
        ppppppiVar9 = (int ******)param_1[3];
        *local_80 = (int ******)*param_1;
        local_80[1] = ppppppiVar11;
        local_80[2] = ppppppiVar13;
        local_80[3] = ppppppiVar9;
        dfb_clip_blit_flipped_rotated(local_84,local_80,local_90,local_8c);
        gBlit(local_7c,pppppppiVar7,local_78,local_74);
      }
      param_1 = param_1 + 4;
    } while (pppppppiVar18 != pppppppiVar6);
    param_4 = local_7c;
  }
  gRelease(param_4);
LAB_0004cce4:
  pthread_mutex_unlock(local_88);
  return;
}
