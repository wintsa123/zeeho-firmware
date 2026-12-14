// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_layer_context_get_configuration、dfb_surface_pools_prealloc、direct_messages_derror、CoreDFB_CreateSurface、CoreDFB_GetSurface，使用字符串 "IDirectFB::CreateSurface: Preallocation faile…"，并访问全局量 LAB_000358b8，根据条件分支处理。
// 名称：FUN_00034f94
// 地址：0x34f94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00034f94(int *param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint unaff_r11;
  bool bVar11;
  uint local_100;
  uint local_fc;
  int local_f0;
  int local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  int local_d4;
  undefined4 local_d0;
  uint local_c8;
  int local_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  int iStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined4 uStack_94;
  uint local_90;

  local_f0 = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return 0x192fa3ac;
  }
  iVar3 = *(int *)(iVar8 + 0x48);
  if ((iVar3 == 0) && (iVar3 = *(int *)(iVar8 + 0x10), iVar3 == 0)) {
    local_d8 = 1;
    local_dc = 0x418c04;
    local_e4 = 0x200;
    local_e0 = 0x200;
  }
  else {
    dfb_layer_context_get_configuration(iVar3,&local_e8);
  }
  uVar6 = *param_2;
  if (((int)(uVar6 << 0x16) < 0) && ((int)(param_2[0xe] << 0x1c) < 0)) {
    local_b4 = *(uint *)(dfb_config + 200);
    if (((local_b4 == 0x211780 || local_b4 == 0x200801) ||
        ((((local_b4 == 0x300c02 || local_b4 == 0x400c03 ||
           (local_b4 == 0x418c04 || local_b4 == 0x100407)) ||
          (local_b4 == 0x80418c0d || local_b4 == 0x212711)) ||
         ((local_b4 - 0x214612 < 2 || (local_b4 == 0x311917 || local_b4 == 0x316918)))))) ||
       (local_b4 == 0x300919 || local_b4 == 0x20061b)) {
LAB_000358b8:
      local_90 = 1;
    }
    else {
      bVar11 = 0x417c25 < local_b4;
      if (local_b4 != 0x417c26) {
        bVar11 = local_b4 != 0x20079c;
      }
      if (!bVar11 || (local_b4 == 0x417c26 || local_b4 == 0x20079d)) goto LAB_000358b8;
      if ((local_b4 - 0x200806 & 0xfffffffd) == 0) {
LAB_000350d4:
        local_90 = 2;
      }
      else {
        if (local_b4 + 0xf7eff9f7 < 0xc) {
          if (-1 < (int)((0x843U >> (local_b4 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_00035fde;
          goto LAB_000350d4;
        }
        if (((local_b4 == 0x10100810) || (local_b4 == 0x418c15)) ||
           ((local_b4 == 0x20100c1f || (local_b4 == 0x418c21)))) goto LAB_000350d4;
LAB_00035fde:
        if ((local_b4 == 0x300c22) || (local_b4 == 0x10100824)) goto LAB_000350d4;
        local_90 = 0;
      }
    }
    if (*(char *)(dfb_config + 0x614) == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = 0x1000;
    }
  }
  else {
    uVar10 = 0;
    local_b4 = local_dc;
    local_90 = local_d8;
  }
  if (param_3 == (int *)0x0) {
    return 0x192fa3b1;
  }
  if ((uVar6 & 2) == 0) {
    uStack_bc = 0x100;
  }
  else {
    uStack_bc = param_2[2];
    if (0x4fff < uStack_bc - 1) {
      return 0x192fa3b1;
    }
  }
  if ((uVar6 & 4) == 0) {
    local_b8 = 0x100;
  }
  else {
    local_b8 = param_2[3];
    if (0x4fff < local_b8 - 1) {
      return 0x192fa3b1;
    }
  }
  local_fc = uVar6 & 4;
  if ((int)(uVar6 << 0x1a) < 0) {
    if (param_2[0xb] == 0) {
      return 0x192fa3b1;
    }
    if (param_2[0xc] == 0) {
      return 0x192fa3b1;
    }
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    uVar10 = param_2[1];
  }
  if ((uVar6 & 8) == 0) {
    if ((int)(uVar6 << 0x19) < 0) {
      if ((local_b4 == 0x211780 || local_b4 == 0x200801) ||
         (local_b4 == 0x300c02 || local_b4 == 0x400c03)) goto LAB_0003515e;
LAB_000352cc:
      if ((local_b4 == 0x418c04 || local_b4 == 0x100407) ||
         (local_b4 == 0x80418c0d || local_b4 == 0x212711)) {
LAB_0003515e:
        local_90 = 1;
        if (param_2[0xf] == 1) goto LAB_000351da;
      }
      else {
        uVar5 = local_b4 - 0x214612;
LAB_00035308:
        if (((uVar5 < 2) || (local_b4 == 0x311917 || local_b4 == 0x316918)) ||
           (local_b4 == 0x300919 || local_b4 == 0x20061b)) goto LAB_0003515e;
        bVar11 = 0x417c25 < local_b4;
        if (local_b4 != 0x417c26) {
          bVar11 = local_b4 != 0x20079c;
        }
        if (!bVar11 || (local_b4 == 0x417c26 || local_b4 == 0x20079d)) goto LAB_0003515e;
      }
      if ((local_b4 - 0x200806 & 0xfffffffd) != 0) {
        if (local_b4 + 0xf7eff9f7 < 0xc) {
          if (-1 < (int)((0x843U >> (local_b4 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_000351b6;
        }
        else if (((local_b4 != 0x10100810) && (local_b4 != 0x418c15)) &&
                (local_b4 != 0x20100c1f && local_b4 != 0x418c21)) {
LAB_000351b6:
          if (local_b4 != 0x300c22 && local_b4 != 0x10100824) {
            return 0x192fa3b1;
          }
        }
      }
      local_90 = param_2[0xf];
      if (2 < local_90 - 2) {
        return 0x192fa3b1;
      }
    }
LAB_000351da:
    local_100 = uVar6 & 0x100;
    if (local_100 != 0) {
      local_100 = param_2[0xd];
    }
    if (local_b4 == 0x400c03) goto joined_r0x000355a0;
    if (0x400c03 < (int)local_b4) {
      if ((int)local_b4 < 0x8100615) {
        if ((int)local_b4 < 0x8100609) {
          if ((int)local_b4 < 0x418c26) goto LAB_00035574;
          if (((local_b4 != 0x383100e) && (local_b4 != 0x3831023)) && (local_b4 != 0x894016)) {
            return 0x192fa3b1;
          }
        }
        else {
          unaff_r11 = 0x843;
          uVar5 = 1 << (local_b4 + 0xf7eff9f7 & 0xff) & 0x843;
joined_r0x000355c0:
          if (uVar5 == 0) {
            return 0x192fa3b1;
          }
        }
      }
      else if (local_b4 != 0x4011040b) {
        if ((int)local_b4 < 0x4011040c) {
          if (((local_b4 != 0x10100824) && (local_b4 != 0x20100c1f)) && (local_b4 != 0x10100810)) {
            return 0x192fa3b1;
          }
        }
        else if ((local_b4 != 0x4011420c) && (local_b4 != 0x4185011a)) {
          return 0x192fa3b1;
        }
      }
      goto joined_r0x000355a0;
    }
    if (local_b4 == 0x21179e) goto joined_r0x000355a0;
    if (0x21179e < (int)local_b4) {
      if (local_b4 != 0x300c22) {
        if ((int)local_b4 < 0x300c23) {
          if (local_b4 != 0x300919) {
            if ((int)local_b4 < 0x30091a) {
              if ((local_b4 != 0x212711) && (1 < local_b4 - 0x214612)) {
                return 0x192fa3b1;
              }
            }
            else if (local_b4 != 0x300c02) {
              return 0x192fa3b1;
            }
          }
        }
        else if (((local_b4 != 0x316918) && (local_b4 != 0x318820)) && (local_b4 != 0x311917)) {
          return 0x192fa3b1;
        }
      }
      goto joined_r0x000355a0;
    }
    if ((int)local_b4 < 0x20079e) {
      if (((int)local_b4 < 0x20079c) && (local_b4 != 0x118005)) {
        if ((int)local_b4 < 0x118006) {
          if ((local_b4 != 0x80418c0d) && (local_b4 != 0x100407)) {
            return 0x192fa3b1;
          }
        }
        else if (local_b4 != 0x20061b) {
          return 0x192fa3b1;
        }
      }
      goto joined_r0x000355a0;
    }
    if ((int)local_b4 < 0x200809) {
      if ((int)local_b4 < 0x200801) {
        return 0x192fa3b1;
      }
      if ((1 << (local_b4 - 0x200801 & 0xff) & 0xa1U) == 0) {
        return 0x192fa3b1;
      }
    }
    else if (local_b4 != 0x211780) {
      return 0x192fa3b1;
    }
    if ((uVar10 & 1) != 0) goto LAB_000353a0;
LAB_00035746:
    if ((uVar10 & 0x210) == 0x210) {
LAB_000358d8:
      uVar10 = uVar10 & 0xfffffdff;
    }
    if ((uVar6 & 0x10) != 0) {
      bVar11 = (uVar10 & 0x10) != 0;
      if (bVar11) {
        unaff_r11 = 2;
      }
      if (!bVar11) {
        if ((uVar10 & 0x200) == 0) {
          unaff_r11 = 1;
        }
        else {
          unaff_r11 = 3;
        }
      }
      puVar7 = param_2;
      do {
        if (puVar7[5] == 0) {
          return 0x192fa3b1;
        }
        puVar1 = puVar7 + 6;
        puVar7 = puVar7 + 2;
        if ((int)*puVar1 < (int)(uStack_bc * ((local_b4 & 0x7fffff) >> 0x11) + 7) >> 3) {
          return 0x192fa3b1;
        }
      } while (puVar7 != param_2 + unaff_r11 * 2);
      local_c4 = 0x1f;
      local_c0 = uStack_bc;
      uStack_bc = local_b8;
      local_b8 = local_b4;
      local_b4 = local_90;
      local_b0 = uVar10;
      iVar3 = dfb_surface_pools_prealloc(param_2,&local_c4);
      if (iVar3 != 0) {
        if (*direct_config << 0x1c < 0) {
          return iVar3;
        }
        direct_messages_derror(iVar3,"IDirectFB::CreateSurface: Preallocation failed!\n");
        return iVar3;
      }
      iVar3 = CoreDFB_CreateSurface
                        (*(undefined4 *)(iVar8 + 4),&local_c4,0x400,&local_f0,local_100,0,0,
                         &local_f0);
      goto joined_r0x00035b1a;
    }
  }
  else {
    local_b4 = param_2[4];
    if ((local_b4 == 0x211780 || local_b4 == 0x200801) ||
       (local_b4 == 0x300c02 || local_b4 == 0x400c03)) {
      if (-1 < (int)(uVar6 << 0x19)) {
        local_90 = 1;
        goto LAB_000351da;
      }
      goto LAB_0003515e;
    }
    if ((((local_b4 == 0x418c04 || local_b4 == 0x100407) ||
         (local_b4 == 0x80418c0d || local_b4 == 0x212711)) || (local_b4 - 0x214612 < 2)) ||
       (((local_b4 == 0x311917 || local_b4 == 0x316918 ||
         (local_b4 == 0x300919 || local_b4 == 0x20061b)) || (local_b4 - 0x20079c < 2)))) {
      local_90 = 1;
LAB_000358e2:
      if ((int)(uVar6 << 0x19) < 0) goto LAB_000352cc;
      goto LAB_000351da;
    }
    if (local_b4 != 0x417c26) {
      if ((local_b4 - 0x200806 & 0xfffffffd) != 0) {
        if (local_b4 + 0xf7eff9f7 < 0xc) {
          if (-1 < (int)((0x843U >> (local_b4 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_00035faa;
        }
        else if (((local_b4 != 0x10100810) && (local_b4 != 0x418c15)) &&
                ((local_b4 != 0x20100c1f && (local_b4 != 0x418c21)))) {
LAB_00035faa:
          if ((local_b4 != 0x300c22) && (local_b4 != 0x10100824)) {
            local_90 = 0;
            goto LAB_000358e2;
          }
        }
      }
      local_90 = 2;
      goto LAB_000358e2;
    }
    uVar5 = 0x203614;
    if ((int)(uVar6 << 0x19) < 0) goto LAB_00035308;
    if ((uVar6 & 0x100) == 0) {
      local_90 = 1;
      local_100 = 0;
    }
    else {
      local_100 = param_2[0xd];
      local_90 = 1;
LAB_00035574:
      if (0x418c14 < (int)local_b4) {
        unaff_r11 = local_b4 - 0x418c15;
        uVar5 = 1 << (unaff_r11 & 0xff) & 0x11001;
        goto joined_r0x000355c0;
      }
      if ((local_b4 != 0x417c26) && (local_b4 != 0x418c04)) {
        return 0x192fa3b1;
      }
    }
joined_r0x000355a0:
    if ((uVar10 & 1) == 0) goto LAB_00035746;
LAB_000353a0:
    uVar5 = uVar10 & 1;
    if (*(int *)(dfb_config + 0x6b8) != 0) {
      iVar3 = CoreDFB_GetSurface(*(undefined4 *)(iVar8 + 4),*(int *)(dfb_config + 0x6b8),&local_f0);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = direct_calloc(1,0x15c);
      if (iVar3 == 0) {
        direct_messages_warn("IDirectFB_CreateSurface","idirectfb.c",0x2b8,"out of memory");
      }
      iVar8 = IDirectFBSurface_Construct
                        (iVar3,0,0,0,0,local_f0,1,*(undefined4 *)(iVar8 + 4),param_1);
      if (iVar8 != 0) {
        fusion_ref_down(local_f0 + 0x20,0);
        return iVar8;
      }
      if ((int)(*param_2 << 0x1a) < 0) {
        FUN_00034f58(local_f0,param_2);
      }
      fusion_ref_down(local_f0 + 0x20,0);
      *param_3 = iVar3;
      return 0;
    }
    if ((uVar6 & 0x10) != 0) {
      return 0x192fa3b1;
    }
    if ((uVar6 & 8) == 0) {
      if (*(uint *)(iVar8 + 0x20) == 0) {
        local_b4 = *(uint *)(dfb_config + 0x90);
        if (local_b4 == 0) {
          local_b4 = local_dc;
          local_90 = local_d8;
        }
        else if ((((((local_b4 == 0x211780 || local_b4 == 0x200801) ||
                    (local_b4 == 0x300c02 || local_b4 == 0x400c03)) ||
                   (local_b4 == 0x418c04 || local_b4 == 0x100407)) ||
                  ((local_b4 == 0x80418c0d || local_b4 == 0x212711 || (local_b4 - 0x214612 < 2))))
                 || (local_b4 == 0x311917)) ||
                (((local_b4 == 0x316918 || (local_b4 == 0x300919)) ||
                 ((local_b4 == 0x20061b || ((local_b4 - 0x20079c < 2 || (local_b4 == 0x417c26)))))))
                ) {
LAB_00035c84:
          local_90 = uVar5;
        }
        else {
          if ((local_b4 - 0x200806 & 0xfffffffd) != 0) {
            if (local_b4 + 0xf7eff9f7 < 0xc) {
              if (-1 < (int)((0x843U >> (local_b4 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_00035c60;
            }
            else if ((((local_b4 != 0x10100810) && (local_b4 != 0x418c15)) &&
                     (local_b4 != 0x20100c1f)) && (local_b4 != 0x418c21)) {
LAB_00035c60:
              if ((local_b4 != 0x300c22) && (uVar5 = 0, local_b4 != 0x10100824)) goto LAB_00035c84;
            }
          }
          local_90 = 2;
        }
      }
      else {
        local_b4 = *(uint *)(iVar8 + 0x20);
        local_90 = *(uint *)(iVar8 + 0x24);
      }
    }
    else {
      local_b4 = param_2[4];
    }
    if ((uVar6 & 2) == 0) {
      uStack_bc = *(uint *)(iVar8 + 0x18);
      if ((*(uint *)(iVar8 + 0x18) == 0) &&
         (uStack_bc = *(uint *)(dfb_config + 0x84), *(uint *)(dfb_config + 0x84) == 0)) {
        uStack_bc = local_e4;
      }
    }
    else {
      uStack_bc = param_2[2];
    }
    if (local_fc == 0) {
      local_b8 = *(uint *)(iVar8 + 0x1c);
      if ((*(uint *)(iVar8 + 0x1c) == 0) &&
         (local_b8 = *(uint *)(dfb_config + 0x88), *(uint *)(dfb_config + 0x88) == 0)) {
        local_b8 = local_e0;
      }
    }
    else {
      local_b8 = param_2[3];
    }
    if (*(int *)(iVar8 + 8) == 0) {
      if (*(char *)(dfb_config + 0xb4) != '\0') {
        if ((uVar10 & 0x210) == 0x210) {
          uVar10 = uVar10 & 0xfffffdff;
        }
        iVar3 = dfb_surface_create_simple
                          (*(undefined4 *)(iVar8 + 4),uStack_bc,local_b8,local_b4,local_90,uVar10,
                           0x10,local_100,0,&local_c4);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar6 = *param_2;
        *(uint *)(local_c4 + 0x174) = *(uint *)(local_c4 + 0x174) | 0x10;
        if ((int)(uVar6 << 0x1a) < 0) {
          FUN_00034f58(local_c4,param_2);
        }
        iVar3 = direct_calloc(1,0x15c);
        if (iVar3 == 0) {
          direct_messages_warn("IDirectFB_CreateSurface","idirectfb.c",0x307,"out of memory");
        }
        iVar4 = IDirectFBSurface_Construct
                          (iVar3,0,0,0,0,local_c4,uVar10,*(undefined4 *)(iVar8 + 4),param_1);
        if (iVar4 == 0) {
          CoreWindowStack_BackgroundSetImage(*(undefined4 *)(iVar8 + 0x14),local_c4);
          CoreWindowStack_BackgroundSetMode(*(undefined4 *)(iVar8 + 0x14),2);
          fusion_ref_down(local_c4 + 0x20,0);
          *param_3 = iVar3;
          return 0;
        }
LAB_00035aec:
        fusion_ref_down(local_c4 + 0x20,0);
        return iVar4;
      }
      uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_c4 = 0x197f;
      local_c0 = 0;
      uStack_94 = 0;
      uVar5 = uStack_bc;
      uVar2 = local_b8;
      if ((*(uint *)(dfb_config + 0x94) != 0) && (*(uint *)(dfb_config + 0x98) != 0)) {
        uVar5 = *(uint *)(dfb_config + 0x94);
        uVar2 = *(uint *)(dfb_config + 0x98);
      }
      local_b0 = (int)(local_e4 - uVar5) / 2;
      iStack_ac = (int)(local_e0 - uVar2) / 2;
      if ((uVar10 & 6) == 0) {
        if (*(int *)(dfb_config + 0x10) == 0) {
          uVar10 = uVar10 | 2;
        }
        else if (*(int *)(dfb_config + 0x10) == 3) {
          uVar10 = uVar10 | 4;
        }
      }
      local_98 = local_100;
      local_a0 = *(uint *)(iVar8 + 0x4c);
      if ((uVar6 & 6) != 0) {
        local_a0 = local_a0 | 0x20;
      }
      if (local_b4 == 0x318820) {
LAB_00035d82:
        local_c0 = 1;
      }
      else if ((int)local_b4 < 0x318821) {
        if (local_b4 == 0x21179e) goto LAB_00035d82;
        if ((int)local_b4 < 0x21179f) {
          if ((local_b4 == 0x80418c0d) || (local_b4 == 0x211780)) goto LAB_00035d82;
        }
        else if ((local_b4 == 0x212711) || (local_b4 - 0x214612 < 2)) goto LAB_00035d82;
      }
      else if ((int)local_b4 < 0x418c26) {
        if ((int)local_b4 < 0x418c15) {
          if ((local_b4 == 0x417c26) || (local_b4 == 0x418c04)) goto LAB_00035d82;
        }
        else if ((1 << (local_b4 - 0x418c15 & 0xff) & 0x11001U) != 0) goto LAB_00035d82;
      }
      if ((uVar10 & 0x210) == 0x10) {
        local_c0 = local_c0 | 2;
      }
      if ((uVar10 & 0x20000) != 0) {
        local_c0 = local_c0 | 0x2000;
      }
      local_a8 = uVar10;
      uStack_9c = uStack_a4;
      iVar3 = CoreLayerContext_CreateWindow(*(undefined4 *)(iVar8 + 0x10),&local_c4,&local_ec);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00033d6c(iVar8,1);
      *(int *)(iVar8 + 0x28) = local_ec;
      fusion_reactor_attach(*(undefined4 *)(local_ec + 0x80),&LAB_00034a54_1,iVar8,iVar8 + 0x2c);
      CoreWindow_ChangeOptions(local_ec,0,0x10000);
      CoreWindow_AllowFocus(local_ec);
      if ((*(int *)(dfb_config + 0x94) != 0) && (*(int *)(dfb_config + 0x98) != 0)) {
        CoreWindow_Resize(local_ec);
      }
      if ((int)(*param_2 << 0x1a) < 0) {
        FUN_00034f58(*(undefined4 *)(local_ec + 0x160),param_2);
      }
      iVar3 = direct_calloc(1,0x15c);
      if (iVar3 == 0) {
        direct_messages_warn("IDirectFB_CreateSurface","idirectfb.c",0x36a,"out of memory");
      }
      iVar8 = IDirectFBSurface_Window_Construct
                        (iVar3,0,0,0,local_ec,uVar10,*(undefined4 *)(iVar8 + 4),param_1);
joined_r0x00035e3c:
      if (iVar8 == 0) {
        *param_3 = iVar3;
        return 0;
      }
      return iVar8;
    }
    if (*(int *)(iVar8 + 8) - 1U < 2) {
      if ((uVar10 & 0x210) == 0x210) {
        uVar10 = uVar10 & 0xfffffdff;
        uVar6 = 0;
      }
      else {
        uVar6 = uVar10 & 0x200;
      }
      local_c8 = 0;
      uVar5 = local_e8 | 0x8f;
      if ((uVar10 & 0x1000) != 0) {
        local_c8 = 0x1000;
        uVar5 = local_e8 | 0xcf;
      }
      local_e8 = uVar5;
      uVar9 = *(undefined4 *)(iVar8 + 0x48);
      if ((uVar10 & 8) != 0) {
        local_e8 = local_e8 | 0x40;
        local_c8 = local_c8 | 8;
      }
      if (uVar6 == 0) {
        if ((uVar10 & 0x10) == 0) {
          local_d4 = 1;
        }
        else if ((uVar10 & 2) == 0) {
          local_d4 = 2;
        }
        else {
          local_d4 = 4;
        }
      }
      else {
        if ((uVar10 & 2) != 0) {
          return 0x192fa3ad;
        }
        local_d4 = 8;
      }
      if ((uVar10 & 0x20000) != 0) {
        local_d0 = 0x200;
        local_e8 = local_e8 | 0x10;
      }
      local_e4 = uStack_bc;
      local_e0 = local_b8;
      local_dc = local_b4;
      local_d8 = local_90;
      iVar3 = CoreLayerContext_SetConfiguration(uVar9,&local_e8);
      if (iVar3 != 0) {
        if ((uVar10 & 6) != 0) {
          return iVar3;
        }
        if (local_d4 != 2) {
          return iVar3;
        }
        local_d4 = 4;
        iVar3 = CoreLayerContext_SetConfiguration(uVar9,&local_e8);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar3 = CoreLayerContext_GetPrimaryRegion(uVar9,1,&local_c4);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar4 = CoreLayerRegion_GetSurface(local_c4,&local_f0);
      if (iVar4 != 0) goto LAB_00035aec;
      if ((int)(*param_2 << 0x1a) < 0) {
        FUN_00034f58(local_f0,param_2);
      }
      if (local_d4 != 2 && local_d4 != 8) {
        iVar3 = *(int *)(*(int *)(local_c4 + 0xa8) + 0x1ac);
        if (iVar3 == 0) {
          CoreLayerRegion_FlipUpdate(local_c4,0);
        }
        else {
          CoreWindowStack_RepaintAll(iVar3);
        }
      }
      iVar3 = direct_calloc(1,0x15c);
      if (iVar3 == 0) {
        direct_messages_warn("IDirectFB_CreateSurface","idirectfb.c",0x3e0,"out of memory");
      }
      iVar8 = IDirectFBSurface_Layer_Construct
                        (iVar3,0,0,0,local_c4,uVar10,*(undefined4 *)(iVar8 + 4),param_1);
      fusion_ref_down(local_f0 + 0x20,0);
      fusion_ref_down(local_c4 + 0x20,0);
      goto joined_r0x00035e3c;
    }
    unaff_r11 = dfb_config;
    if ((uVar10 & 0x210) == 0x210) goto LAB_000358d8;
  }
  local_c4 = 0xf;
  local_c0 = uStack_bc;
  uStack_bc = local_b8;
  local_b8 = local_b4;
  uVar6 = local_b4;
  local_b4 = local_90;
  local_b0 = uVar10;
  iVar3 = CoreDFB_CreateSurface
                    (*(undefined4 *)(iVar8 + 4),&local_c4,0,uVar6,local_100,0,0,&local_f0);
joined_r0x00035b1a:
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    FUN_00034f58(local_f0,param_2);
  }
  iVar3 = direct_calloc(1,0x15c);
  if (iVar3 == 0) {
    direct_messages_warn("IDirectFB_CreateSurface","idirectfb.c",0x430,"out of memory");
  }
  iVar8 = IDirectFBSurface_Construct
                    (iVar3,0,0,0,0,local_f0,uVar10,*(undefined4 *)(iVar8 + 4),param_1);
  fusion_ref_down(local_f0 + 0x20,0);
  if (iVar8 == 0) {
    *param_3 = iVar3;
    return 0;
  }
  return iVar8;
}
