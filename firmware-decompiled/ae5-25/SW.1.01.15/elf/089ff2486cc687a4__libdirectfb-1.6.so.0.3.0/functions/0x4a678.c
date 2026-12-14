// 功能：实现 dfb_gfxcard_fillspans：处理相关业务逻辑；调用 pthread_mutex_lock、dfb_gfxcard_start_drawing、FUN_00048ab8、dfb_clip_rectangle、direct_free，使用字符串 "dfb_gfxcard_fillspans"，并访问全局量 LAB_0004aa86，根据条件分支处理。
// 名称：dfb_gfxcard_fillspans
// 地址：0x4a678
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_fillspans(undefined1 *param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int aiStack_a8 [2];
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined1 *local_98;
  int local_94;
  int local_90;
  undefined1 *local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 **local_78;
  undefined1 *local_74;
  int local_70;
  int local_6c;
  undefined1 *local_68;
  int local_64;
  undefined1 *local_60;
  pthread_mutex_t *local_5c;
  int *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  int local_48;
  int local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;

  piVar16 = aiStack_a8;
  local_5c = (pthread_mutex_t *)(param_4 + 0x10);
  local_54 = param_1;
  pthread_mutex_lock(local_5c);
  iVar1 = card;
  if ((*(char *)(dfb_config + 0x5fc) != '\0') && (-1 < *(int *)(param_4 + 0x28) << 0xf)) {
    dfb_gfxcard_start_drawing(card,param_4);
    *(int *)(param_4 + 8) = iVar1;
    *(uint *)(param_4 + 0x28) = *(uint *)(param_4 + 0x28) | 0x10000;
  }
  iVar1 = FUN_00048ab8(param_4,1);
  if (iVar1 == 0) {
    puVar9 = (undefined1 *)0x0;
    if ((int)param_3 < 1) goto LAB_0004aa86;
  }
  else {
    local_58 = &card;
    pcVar7 = *(code **)(card + 0xd4);
    puVar9 = (undefined1 *)0x0;
    puVar11 = param_4;
    puVar8 = local_60;
    piVar13 = local_58;
    if (pcVar7 != (code *)0x0) {
      local_40 = (undefined1 *)0x0;
      if ((int)param_3 < 0x101) {
        piVar16 = aiStack_a8 + (int)param_3 * -4;
        local_60 = auStack_a0 + (int)param_3 * -0x10;
        iVar1 = card;
        if ((int)param_3 < 1) {
          uVar2 = *(undefined4 *)(card + 0x14);
          uVar4 = *(undefined4 *)(card + 0x18);
          *piVar16 = (int)&local_40;
          iVar1 = (*pcVar7)(uVar2,uVar4);
          puVar3 = local_40;
          puVar9 = param_3;
          puVar11 = param_4;
          puVar8 = local_60;
          piVar13 = local_58;
          if (iVar1 != 0) goto joined_r0x0004a7ac;
        }
        else {
LAB_0004a6f2:
          puVar9 = local_60;
          piVar13 = (int *)(param_2 + 4);
          iVar12 = 0;
          iVar15 = 0;
          local_68 = param_4;
          local_64 = param_2;
          do {
            while( true ) {
              puVar8 = puVar9 + iVar15 * 0x10;
              *(int *)(puVar9 + iVar15 * 0x10) = piVar13[-1];
              *(undefined1 **)(puVar8 + 4) = local_54 + iVar12;
              iVar6 = *piVar13;
              iVar5 = *(int *)(iVar1 + 0x50);
              *(int *)(puVar8 + 8) = iVar6;
              *(undefined4 *)(puVar8 + 0xc) = 1;
              if ((iVar5 < iVar6) || (*(int *)(iVar1 + 0x54) < 1)) break;
              if ((-1 < *(int *)(iVar1 + 0x1c) << 0x1f) && (-1 < *(int *)(iVar1 + 0x2c) << 0x1f)) {
                iVar5 = dfb_clip_rectangle(param_4 + 0x3c,puVar8);
                iVar1 = *local_58;
                if (iVar5 == 0) goto LAB_0004a724;
              }
LAB_0004a720:
              iVar15 = iVar15 + 1;
LAB_0004a724:
              iVar12 = iVar12 + 1;
              piVar13 = piVar13 + 2;
              if ((int)param_3 <= iVar12) goto LAB_0004a77e;
            }
            iVar5 = dfb_clip_rectangle(param_4 + 0x3c,puVar8);
            iVar1 = *local_58;
            if ((iVar5 == 0) || (*(int *)(iVar1 + 0x50) < *(int *)(puVar8 + 8))) goto LAB_0004a724;
            if (*(int *)(puVar8 + 0xc) <= *(int *)(iVar1 + 0x54)) goto LAB_0004a720;
            iVar12 = iVar12 + 1;
            piVar13 = piVar13 + 2;
          } while (iVar12 < (int)param_3);
LAB_0004a77e:
          param_2 = local_64;
          param_4 = local_68;
          uVar2 = *(undefined4 *)(iVar1 + 0x14);
          uVar4 = *(undefined4 *)(iVar1 + 0x18);
          *piVar16 = (int)&local_40;
          iVar1 = (**(code **)(iVar1 + 0xd4))(uVar2,uVar4,local_60,iVar15);
          puVar3 = local_40;
          if (iVar1 != 0) {
            puVar3 = param_3;
          }
        }
        puVar9 = puVar3;
        puVar11 = param_4;
        puVar8 = local_60;
        piVar13 = local_58;
        if (0x100 < (int)param_3) {
          direct_free(local_60);
          puVar11 = param_4;
          puVar8 = local_60;
          piVar13 = local_58;
        }
      }
      else {
        local_60 = (undefined1 *)direct_malloc((int)param_3 << 4);
        if (local_60 != (undefined1 *)0x0) {
          iVar1 = *local_58;
          goto LAB_0004a6f2;
        }
        direct_messages_warn("dfb_gfxcard_fillspans","gfxcard.c",0x75a,"out of memory");
        puVar9 = (undefined1 *)0x0;
        puVar11 = param_4;
        puVar8 = local_60;
        piVar13 = local_58;
      }
    }
joined_r0x0004a7ac:
    local_60 = puVar11;
    param_4 = local_60;
    local_58 = piVar13;
    if ((int)puVar9 < (int)param_3) {
      local_58 = (int *)(local_60 + 0x3c);
      do {
        iVar1 = *piVar13;
        local_38 = *(undefined1 **)(param_2 + 4 + (int)puVar9 * 8);
        local_34 = (undefined1 *)0x1;
        local_3c = local_54 + (int)puVar9;
        local_40 = *(undefined1 **)(param_2 + (int)puVar9 * 8);
        if ((*(int *)(iVar1 + 0x50) < (int)local_38) || (*(int *)(iVar1 + 0x54) < 1)) {
          iVar1 = dfb_clip_rectangle(local_58,&local_40);
          if (iVar1 != 0) {
            iVar1 = *piVar13;
            if (((int)local_38 <= *(int *)(iVar1 + 0x50)) &&
               ((int)local_34 <= *(int *)(iVar1 + 0x54))) goto LAB_0004a7da;
            goto LAB_0004a830;
          }
        }
        else {
          if ((-1 < *(int *)(iVar1 + 0x1c) << 0x1f) && (-1 < *(int *)(iVar1 + 0x2c) << 0x1f)) {
            iVar1 = dfb_clip_rectangle(local_58,&local_40);
            if (iVar1 == 0) goto LAB_0004a7e8;
            iVar1 = *piVar13;
          }
LAB_0004a7da:
          iVar1 = (**(code **)(iVar1 + 0x9c))
                            (*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),&local_40);
          if (iVar1 == 0) {
LAB_0004a830:
            param_4 = local_60;
            puVar8 = local_60;
            goto LAB_0004a834;
          }
        }
LAB_0004a7e8:
        puVar9 = puVar9 + 1;
      } while (param_3 != puVar9);
      puVar9 = param_3;
      param_4 = local_60;
      puVar8 = local_60;
    }
LAB_0004a834:
    local_60 = puVar8;
    FUN_000490d0(param_4);
    if ((int)param_3 <= (int)puVar9) goto LAB_0004aa86;
  }
  iVar1 = gAcquire(param_4,1);
  if (iVar1 != 0) {
    local_78 = &local_50;
    local_64 = param_2 + (int)local_54 * -8;
    local_60 = param_3 + (int)local_54;
    local_58 = (int *)(local_64 + 4);
    local_74 = (undefined1 *)0x80000001;
    puVar9 = puVar9 + (int)local_54;
    do {
      while( true ) {
        local_44 = 1;
        local_50 = *(undefined1 **)(local_64 + (int)puVar9 * 8);
        local_48 = local_58[(int)puVar9 * 2];
        local_4c = puVar9;
        if (*(int *)(param_4 + 0x118) << 0x1d < 0) break;
        iVar1 = dfb_clip_rectangle(param_4 + 0x3c,local_78);
        local_54 = puVar9 + 1;
joined_r0x0004a8ea:
        if (iVar1 != 0) {
          gFillRectangle(param_4,local_78);
        }
LAB_0004a8ee:
        puVar9 = local_54;
        if (local_60 == local_54) goto LAB_0004aa76;
      }
      iVar1 = *(int *)(param_4 + 0x124);
      puVar8 = local_50 + local_48;
      iVar12 = *(int *)(param_4 + 300);
      if ((iVar1 == 0) && (iVar12 == 0)) {
        local_54 = puVar9 + 1;
        if (*(int *)(param_4 + 0x144) == 0) {
          iVar1 = *(int *)(param_4 + 0x138);
          iVar14 = *(int *)(param_4 + 0x13c);
          local_68 = *(undefined1 **)(param_4 + 0x128);
          local_6c = *(int *)(param_4 + 0x120);
          iVar10 = *(int *)(param_4 + 0x140);
          iVar12 = *(int *)(param_4 + 0x130);
          iVar6 = *(int *)(param_4 + 0x134);
          iVar5 = iVar1 * (int)local_50 + iVar14 * (int)puVar9 + iVar10;
          iVar15 = iVar12 * (int)puVar9 + iVar6;
          if (iVar5 == 0) {
            if ((int)(local_68 + local_6c * (int)local_50) < 0) {
              puVar11 = local_74;
            }
            else {
              puVar11 = (undefined1 *)0x7fffffff;
            }
            if (iVar15 < 0) {
              puVar9 = local_74;
            }
            else {
              puVar9 = (undefined1 *)0x7fffffff;
            }
          }
          else {
            local_7c = iVar1;
            local_70 = iVar12;
            puVar11 = (undefined1 *)__aeabi_idiv(local_68 + local_6c * (int)local_50,iVar5);
            puVar9 = (undefined1 *)__aeabi_idiv(iVar15,iVar5);
            iVar1 = local_7c;
            iVar12 = local_70;
          }
          iVar6 = (int)local_54 * iVar12 + iVar6;
          iVar10 = (int)puVar8 * iVar1 + (int)local_54 * iVar14 + iVar10;
          if (iVar10 == 0) {
            if ((int)(local_68 + (int)puVar8 * local_6c) < 0) {
              puVar8 = local_74;
            }
            else {
              puVar8 = (undefined1 *)0x7fffffff;
            }
            local_4c = local_74;
            if (-1 < iVar6) {
              local_4c = (undefined1 *)0x7fffffff;
            }
          }
          else {
            puVar8 = (undefined1 *)__aeabi_idiv(local_68 + (int)puVar8 * local_6c,iVar10);
            local_4c = (undefined1 *)__aeabi_idiv(iVar6,iVar10);
          }
        }
        else {
          puVar11 = (undefined1 *)
                    (*(int *)(param_4 + 0x120) * (int)local_50 + *(int *)(param_4 + 0x128) + 0x8000
                    >> 0x10);
          puVar8 = (undefined1 *)
                   ((int)puVar8 * *(int *)(param_4 + 0x120) + *(int *)(param_4 + 0x128) + 0x8000 >>
                   0x10);
          puVar9 = (undefined1 *)
                   (*(int *)(param_4 + 0x130) * (int)puVar9 + *(int *)(param_4 + 0x134) + 0x8000 >>
                   0x10);
          local_4c = (undefined1 *)
                     ((int)local_54 * *(int *)(param_4 + 0x130) + *(int *)(param_4 + 0x134) + 0x8000
                     >> 0x10);
        }
        if ((int)puVar11 < (int)puVar8) {
          local_48 = (int)puVar8 - (int)puVar11;
          local_50 = puVar11;
        }
        else {
          local_48 = (int)puVar11 - (int)puVar8;
          local_50 = puVar8;
        }
        if ((int)puVar9 < (int)local_4c) {
          local_44 = (int)local_4c - (int)puVar9;
          local_4c = puVar9;
        }
        else {
          local_44 = (int)puVar9 - (int)local_4c;
        }
        iVar1 = dfb_clip_rectangle(param_4 + 0x3c,local_78);
        goto joined_r0x0004a8ea;
      }
      local_54 = puVar9 + 1;
      if (*(int *)(param_4 + 0x144) == 0) {
        local_7c = *(int *)(param_4 + 0x130);
        local_84 = *(int *)(param_4 + 0x13c);
        local_80 = *(int *)(param_4 + 0x138);
        iVar6 = local_7c * (int)puVar9;
        local_6c = *(int *)(param_4 + 0x134);
        local_88 = local_84 * (int)puVar9;
        local_68 = *(undefined1 **)(param_4 + 0x128);
        iVar10 = *(int *)(param_4 + 0x120);
        local_70 = *(int *)(param_4 + 0x140);
        iVar5 = iVar12 * (int)local_50 + iVar6 + local_6c;
        iVar15 = local_80 * (int)local_50 + local_88 + local_70;
        if (iVar15 == 0) {
          local_40 = local_74;
          if (-1 < (int)(local_68 + iVar10 * (int)local_50 + iVar1 * (int)puVar9)) {
            local_40 = (undefined1 *)0x7fffffff;
          }
          if (iVar5 < 0) {
            local_3c = local_74;
          }
          else {
            local_3c = (undefined1 *)0x7fffffff;
          }
        }
        else {
          local_90 = iVar5;
          local_8c = (undefined1 *)iVar15;
          puVar3 = (undefined1 *)__aeabi_idiv();
          puVar11 = local_8c;
          local_8c = puVar3;
          local_3c = (undefined1 *)__aeabi_idiv(local_90,puVar11);
          local_40 = local_8c;
        }
        iVar10 = iVar10 * (int)puVar8;
        iVar15 = local_80 * (int)puVar8;
        iVar6 = iVar6 + iVar12 * (int)puVar8 + local_6c;
        iVar5 = local_88 + iVar15 + local_70;
        if (iVar5 == 0) {
          if ((int)(local_68 + iVar1 * (int)puVar9 + iVar10) < 0) {
            puVar9 = local_74;
          }
          else {
            puVar9 = (undefined1 *)0x7fffffff;
          }
          if (iVar6 < 0) {
            local_34 = local_74;
          }
          else {
            local_34 = (undefined1 *)0x7fffffff;
          }
        }
        else {
          puVar9 = (undefined1 *)__aeabi_idiv(local_68 + iVar1 * (int)puVar9 + iVar10,iVar5);
          local_34 = (undefined1 *)__aeabi_idiv(iVar6,iVar5);
        }
        iVar5 = (int)local_54 * local_7c + iVar12 * (int)puVar8 + local_6c;
        iVar12 = (int)local_54 * local_84 + iVar15 + local_70;
        local_38 = puVar9;
        if (iVar12 == 0) {
          if ((int)(local_68 + (int)local_54 * iVar1 + iVar10) < 0) {
            puVar11 = local_74;
          }
          else {
            puVar11 = (undefined1 *)0x7fffffff;
          }
          local_2c = local_74;
          if (-1 < iVar5) {
            local_2c = (undefined1 *)0x7fffffff;
          }
        }
        else {
          puVar11 = (undefined1 *)__aeabi_idiv(local_68 + (int)local_54 * iVar1 + iVar10,iVar12);
          local_2c = (undefined1 *)__aeabi_idiv(iVar5,iVar12);
        }
      }
      else {
        iVar10 = *(int *)(param_4 + 0x120) * (int)puVar8;
        iVar6 = *(int *)(param_4 + 0x130) * (int)puVar9;
        iVar5 = *(int *)(param_4 + 0x128);
        iVar15 = *(int *)(param_4 + 0x134);
        puVar11 = (undefined1 *)((int)local_54 * iVar1 + iVar10 + iVar5 + 0x8000 >> 0x10);
        local_40 = (undefined1 *)
                   (iVar5 + *(int *)(param_4 + 0x120) * (int)local_50 + iVar1 * (int)puVar9 + 0x8000
                   >> 0x10);
        local_3c = (undefined1 *)(iVar12 * (int)local_50 + iVar6 + iVar15 + 0x8000 >> 0x10);
        local_34 = (undefined1 *)(iVar6 + iVar12 * (int)puVar8 + iVar15 + 0x8000 >> 0x10);
        local_2c = (undefined1 *)
                   (iVar15 + (int)local_54 * *(int *)(param_4 + 0x130) + iVar12 * (int)puVar8 +
                    0x8000 >> 0x10);
        local_38 = (undefined1 *)(iVar10 + iVar1 * (int)puVar9 + iVar5 + 0x8000 >> 0x10);
      }
      local_30 = puVar11;
      dfb_sort_triangle(&local_40);
      if (0 < (int)local_2c - (int)local_3c) {
        FUN_00048200(&local_40,param_4,0);
      }
      puVar9 = local_50 + local_48;
      puVar8 = local_4c + local_44;
      if (*(int *)(param_4 + 0x144) == 0) {
        local_8c = *(undefined1 **)(param_4 + 0x120);
        local_80 = *(int *)(param_4 + 300);
        local_88 = *(int *)(param_4 + 0x13c);
        local_7c = (int)local_8c * (int)local_50;
        local_94 = *(int *)(param_4 + 0x138);
        local_68 = *(undefined1 **)(param_4 + 0x128);
        iVar15 = *(int *)(param_4 + 0x124);
        iVar5 = *(int *)(param_4 + 0x130);
        local_90 = local_80 * (int)local_50;
        local_84 = local_94 * (int)local_50;
        local_70 = *(int *)(param_4 + 0x140);
        local_6c = *(int *)(param_4 + 0x134);
        iVar12 = iVar5 * (int)local_4c + local_90 + local_6c;
        iVar1 = local_88 * (int)local_4c + local_84 + local_70;
        if (iVar1 == 0) {
          local_40 = local_74;
          if (-1 < (int)(local_68 + iVar15 * (int)local_4c + local_7c)) {
            local_40 = (undefined1 *)0x7fffffff;
          }
          if (iVar12 < 0) {
            local_3c = local_74;
          }
          else {
            local_3c = (undefined1 *)0x7fffffff;
          }
        }
        else {
          local_9c = iVar12;
          local_98 = (undefined1 *)iVar1;
          puVar3 = (undefined1 *)__aeabi_idiv();
          puVar11 = local_98;
          local_98 = puVar3;
          local_3c = (undefined1 *)__aeabi_idiv(local_9c,puVar11);
          local_40 = local_98;
        }
        iVar15 = iVar15 * (int)puVar8;
        iVar1 = local_88 * (int)puVar8;
        iVar5 = iVar5 * (int)puVar8;
        iVar6 = local_80 * (int)puVar9 + iVar5 + local_6c;
        iVar12 = local_94 * (int)puVar9 + iVar1 + local_70;
        if (iVar12 == 0) {
          if ((int)(local_68 + (int)local_8c * (int)puVar9 + iVar15) < 0) {
            puVar9 = local_74;
          }
          else {
            puVar9 = (undefined1 *)0x7fffffff;
          }
          local_34 = local_74;
          if (-1 < iVar6) {
            local_34 = (undefined1 *)0x7fffffff;
          }
        }
        else {
          puVar9 = (undefined1 *)
                   __aeabi_idiv(local_68 + (int)local_8c * (int)puVar9 + iVar15,iVar12);
          local_34 = (undefined1 *)__aeabi_idiv(iVar6,iVar12);
        }
        iVar1 = local_84 + iVar1 + local_70;
        iVar12 = local_90 + iVar5 + local_6c;
        local_38 = puVar9;
        if (iVar1 == 0) {
          if ((int)(local_68 + local_7c + iVar15) < 0) {
            puVar8 = local_74;
          }
          else {
            puVar8 = (undefined1 *)0x7fffffff;
          }
          local_2c = local_74;
          if (-1 < iVar12) {
            local_2c = (undefined1 *)0x7fffffff;
          }
        }
        else {
          puVar8 = (undefined1 *)__aeabi_idiv(local_68 + local_7c + iVar15,iVar1);
          local_2c = (undefined1 *)__aeabi_idiv(iVar12,iVar1);
        }
      }
      else {
        iVar10 = *(int *)(param_4 + 0x120) * (int)local_50;
        iVar6 = *(int *)(param_4 + 0x124) * (int)puVar8;
        iVar15 = *(int *)(param_4 + 300) * (int)local_50;
        iVar5 = *(int *)(param_4 + 0x130) * (int)puVar8;
        iVar1 = *(int *)(param_4 + 0x128);
        iVar12 = *(int *)(param_4 + 0x134);
        local_40 = (undefined1 *)
                   (*(int *)(param_4 + 0x124) * (int)local_4c + iVar10 + iVar1 + 0x8000 >> 0x10);
        puVar8 = (undefined1 *)(iVar10 + iVar6 + iVar1 + 0x8000 >> 0x10);
        local_3c = (undefined1 *)
                   (*(int *)(param_4 + 0x130) * (int)local_4c + iVar15 + iVar12 + 0x8000 >> 0x10);
        local_34 = (undefined1 *)
                   (*(int *)(param_4 + 300) * (int)puVar9 + iVar5 + iVar12 + 0x8000 >> 0x10);
        local_2c = (undefined1 *)(iVar5 + iVar15 + iVar12 + 0x8000 >> 0x10);
        local_38 = (undefined1 *)
                   (*(int *)(param_4 + 0x120) * (int)puVar9 + iVar6 + iVar1 + 0x8000 >> 0x10);
      }
      local_30 = puVar8;
      dfb_sort_triangle(&local_40);
      if ((int)local_2c - (int)local_3c < 1) goto LAB_0004a8ee;
      FUN_00048200(&local_40,param_4,0);
      puVar9 = local_54;
    } while (local_60 != local_54);
LAB_0004aa76:
    gRelease(param_4);
  }
LAB_0004aa86:
  pthread_mutex_unlock(local_5c);
  return;
}
