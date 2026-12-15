// 功能：实现 dfb_window_create：初始化、分配或创建对象并建立所需关联；调用 dfb_windowstack_lock、dfb_layer_at、direct_messages_warn、dfb_windowstack_unlock、dfb_gfxcard_get_capabilities，使用字符串 "dfb_window_create"，并访问全局量 LAB_0005ccb6，根据条件分支处理。
// 名称：dfb_window_create
// 地址：0x5cbc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int dfb_window_create(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *__dest;
  bool bVar11;
  uint local_20c;
  uint local_1fc;
  uint local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  undefined1 auStack_1e4 [4];
  int local_1e0;
  uint local_1dc;
  undefined4 local_1d0;
  undefined4 local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  undefined4 local_1bc;
  uint local_1b8;
  uint local_1b0;
  uint uStack_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 local_190;
  undefined4 local_180;
  int local_16c;
  undefined4 local_168;
  undefined4 local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined1 auStack_c0 [4];
  uint local_bc;
  uint local_b8;
  undefined4 local_b4;

  if ((0x1000 < (int)param_2[2]) || (0x1000 < (int)param_2[3])) {
    return 0x192fa3c3;
  }
  iVar1 = dfb_windowstack_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = dfb_layer_at(*(undefined4 *)(iVar4 + 0xac));
  local_1f4 = param_2[7] & 0x113ce;
  local_20c = param_2[0xd];
  uVar9 = param_2[4];
  if (((int)(*param_2 << 0x15) < 0) && (local_1fc = param_2[0xc], local_1fc != 0)) {
    uVar7 = param_2[1] | 0x10;
  }
  else {
    uVar7 = param_2[1] & 0xffffffef;
    local_1fc = 0;
  }
  if ((int)(uVar7 << 0x12) < 0) {
    local_1f4 = local_1f4 | 0x20000;
  }
  if (*(char *)(dfb_config + 0x82) != '\0') {
    uVar10 = uVar7 & 1;
    if (uVar10 == 0) goto LAB_0005ccb6;
    if (uVar9 != 0) {
      if ((uVar9 & 0x10000) == 0) goto LAB_0005cd2e;
      goto LAB_0005cd44;
    }
    if ((*(int *)(iVar4 + 0xd0) << 0x1d < 0) &&
       (uVar9 = *(uint *)(iVar4 + 0xdc), (uVar9 & 0x10000) != 0)) goto LAB_0005cd44;
    if (local_20c == 0) {
      uVar9 = 0x418c04;
      local_20c = uVar10;
      goto LAB_0005cd82;
    }
    uVar9 = 0x418c04;
    goto LAB_0005cc6c;
  }
  uVar7 = uVar7 & 0xfffffffe;
LAB_0005ccb6:
  if (uVar9 == 0) {
    if ((*(uint *)(iVar4 + 0xd0) & 4) != 0) {
      uVar9 = *(uint *)(iVar4 + 0xdc);
      uVar10 = 0;
      goto LAB_0005cd44;
    }
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn
                ("dfb_window_create","windows.c",0x198,
                 "layer config has no pixel format, using RGB16");
    }
    uVar9 = 0x200801;
    if (local_20c == 0) {
      uVar10 = 0;
      goto LAB_0005cd7e;
    }
    uVar10 = 0;
    if (local_20c == 1) goto LAB_0005cd82;
LAB_0005ccf2:
    if (uVar9 != 0x418c15) {
LAB_0005ccfe:
      if ((uVar9 != 0x20100c1f && uVar9 != 0x418c21) && (uVar9 != 0x300c22 && uVar9 != 0x10100824))
      goto LAB_0005cd2e;
    }
LAB_0005cc84:
    if (2 < local_20c - 2) {
LAB_0005cd2e:
      dfb_windowstack_unlock(param_1);
      return 0x192fa3b1;
    }
  }
  else {
    uVar10 = 0;
LAB_0005cd44:
    if (local_20c != 0) {
      if ((((uVar9 == 0x211780 || uVar9 == 0x200801) || (uVar9 == 0x400c03 || uVar9 == 0x300c02)) ||
          (uVar9 == 0x418c04 || uVar9 == 0x100407)) ||
         (((uVar9 == 0x80418c0d || uVar9 == 0x212711 || (uVar9 - 0x214612 < 2)) ||
          ((uVar9 == 0x311917 || uVar9 == 0x316918 || (uVar9 == 0x300919 || uVar9 == 0x20061b))))))
      {
LAB_0005cc6c:
        if (local_20c == 1) goto LAB_0005cd82;
      }
      else {
        bVar11 = 0x417c25 < uVar9;
        if (uVar9 != 0x417c26) {
          bVar11 = uVar9 != 0x20079c;
        }
        if (!bVar11 || (uVar9 == 0x417c26 || uVar9 == 0x20079d)) goto LAB_0005cc6c;
      }
      if ((uVar9 - 0x200806 & 0xfffffffd) != 0) {
        if (uVar9 + 0xf7eff9f7 < 0xc) {
          if (-1 < (int)((0x843U >> (uVar9 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_0005ccfe;
        }
        else if (uVar9 != 0x10100810) goto LAB_0005ccf2;
      }
      goto LAB_0005cc84;
    }
    if (((((!(uVar9 != 0x211780 && uVar9 != 0x200801)) ||
          (!(uVar9 != 0x300c02 && uVar9 != 0x400c03))) ||
         (!(uVar9 != 0x100407 && uVar9 != 0x418c04))) ||
        ((!(uVar9 != 0x80418c0d && uVar9 != 0x212711) || (uVar9 - 0x214612 < 2)))) ||
       ((!(uVar9 != 0x311917 && uVar9 != 0x316918) || (!(uVar9 != 0x300919 && uVar9 != 0x20061b)))))
    {
LAB_0005cd7e:
      local_20c = 1;
    }
    else {
      bVar11 = 0x417c25 < uVar9;
      if (uVar9 != 0x417c26) {
        bVar11 = uVar9 != 0x20079c;
      }
      if (!(bVar11 && (uVar9 != 0x417c26 && uVar9 != 0x20079d))) goto LAB_0005cd7e;
      if ((uVar9 - 0x200806 & 0xfffffffd) != 0) {
        if (uVar9 + 0xf7eff9f7 < 0xc) {
          if (-1 < (int)((0x843U >> (uVar9 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_0005d51c;
        }
        else if (((uVar9 != 0x10100810) && (uVar9 != 0x418c15)) &&
                ((uVar9 != 0x20100c1f && (uVar9 != 0x418c21)))) {
LAB_0005d51c:
          if ((uVar9 != 0x300c22) && (uVar9 != 0x10100824)) goto LAB_0005cd82;
        }
      }
      local_20c = 2;
    }
  }
LAB_0005cd82:
  if (((int)(local_1f4 << 0x1d) < 0) || (*(int *)(iVar4 + 0xe4) == 0x10)) {
LAB_0005cf06:
    local_1f4 = local_1f4 & 0xfffffff9 | 4;
  }
  else {
    if (((uint)(*(int *)(iVar4 + 0xe4) != 4) & (local_1f4 ^ 2) >> 1) != 0) {
      iVar2 = *(int *)(dfb_config + 0x10);
      if (iVar2 == -1) {
        dfb_gfxcard_get_capabilities(auStack_1e4);
        if ((local_1e0 << 0xf < 0) && ((int)((uVar10 ^ 1 | local_1dc) << 0x1f) < 0))
        goto LAB_0005d460;
      }
      else if (iVar2 != 0) {
        if (iVar2 == 3) goto LAB_0005cf06;
LAB_0005d460:
        local_1f4 = local_1f4 & 0xfffffff9;
        goto LAB_0005cdb0;
      }
    }
    local_1f4 = local_1f4 & 0xfffffff9 | 2;
  }
LAB_0005cdb0:
  if (((int)(uVar7 << 0x1e) < 0) && (-1 < (int)(local_1f4 << 0x16))) {
    local_1f4 = local_1f4 | 0x10;
  }
  memset(auStack_c0,0,0x98);
  local_d0 = param_2[5];
  local_cc = param_2[6];
  local_c8 = param_2[2];
  local_c4 = param_2[3];
  local_bc = 0;
  if ((*param_2 & 0x200) != 0) {
    local_bc = param_2[10];
  }
  local_b4 = 0x33f033f;
  if ((uVar10 != 0) && ((uVar9 & 0x40010000) == 0x10000)) {
    local_b8 = 2;
  }
  if ((int)(*param_2 << 0x17) < 0) {
    local_b8 = param_2[9];
  }
  iVar2 = dfb_core_create_window(*(undefined4 *)(iVar1 + 4));
  if (iVar2 == 0) {
    dfb_windowstack_unlock(param_1);
    return 0x192fa3be;
  }
  __dest = (undefined4 *)(iVar2 + 0xb8);
  iVar5 = *(int *)(param_1 + 0x2c) + 1;
  *(int *)(param_1 + 0x2c) = iVar5;
  *(int *)(iVar2 + 0xac) = iVar5;
  *(uint *)(iVar2 + 0x1ec) = uVar7;
  *(uint *)(iVar2 + 0xb4) = uVar7 | 0x100;
  *(int *)(iVar2 + 0x17c) = param_1;
  memcpy(__dest,&local_d0,0xa8);
  iVar5 = dfb_config;
  uVar10 = *param_2;
  uVar7 = 0;
  if ((uVar10 & 0x80) != 0) {
    uVar7 = param_2[8];
  }
  bVar11 = (int)(uVar10 << 0x13) < 0;
  if (bVar11) {
    uVar10 = param_2[0xb];
  }
  *(uint *)(iVar2 + 0x14c) = uVar7;
  uVar3 = *(undefined4 *)(iVar5 + 0x6b0);
  if (bVar11) {
    *(uint *)(iVar2 + 0x1c4) = uVar10;
  }
  *(undefined4 *)(iVar2 + 0x154) = uVar3;
  *(uint *)(iVar2 + 0x1a4) = local_1fc;
  iVar5 = dfb_wm_preconfigure_window(param_1,iVar2);
  if (iVar5 != 0) goto LAB_0005cef0;
  memcpy(&local_d0,__dest,0xa8);
  uVar7 = *(uint *)(iVar2 + 0xb4);
  if ((uVar7 & 0x10) == 0) {
    fusion_vector_init(iVar2 + 0x1ac,3,*(undefined4 *)(param_1 + 0xb0));
    *(undefined4 *)(iVar2 + 0x1a4) = 0;
  }
  else {
    iVar5 = dfb_wm_window_lookup(param_1,local_1fc);
    if (iVar5 != 0) goto LAB_0005cef0;
    if ((*(uint *)(local_16c + 0xb4) & 0x10) != 0) {
      iVar5 = 0x192fa3b1;
      goto LAB_0005cef0;
    }
    *(int *)(iVar2 + 0x1a8) = local_16c;
    iVar5 = fusion_vector_add(local_16c + 0x1ac,iVar2);
    if (iVar5 != 0) {
      iVar1 = *(int *)(iVar2 + 0x1a8);
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
      goto LAB_0005cef0;
    }
  }
  if ((*(int *)(dfb_config + 0x654) << 0x1e < 0) && (-1 < *direct_config << 0x1d)) {
    uVar8 = *(undefined4 *)(iVar2 + 0xc0);
    uVar6 = *(undefined4 *)(iVar2 + 0xc4);
    uVar3 = dfb_pixelformat_name(uVar9);
    direct_messages_warn
              ("dfb_window_create","windows.c",0x212,
               "create-window   %4dx%4d %6s, caps 0x%08x, surface-caps 0x%08x, ID %u",uVar8,uVar6,
               uVar3,*(undefined4 *)(iVar2 + 0xb4),local_1f4,*(undefined4 *)(iVar2 + 0xac));
  }
  uVar7 = uVar7 & 0x24;
  if (uVar7 == 0) {
    if (*(int *)(iVar4 + 0xe4) == 0x10) {
      uVar3 = *(undefined4 *)(iVar1 + 4);
      memset(&local_1c0,0,0x54);
      local_1a0 = *__dest;
      uStack_19c = *(undefined4 *)(iVar2 + 0xbc);
      uStack_198 = *(undefined4 *)(iVar2 + 0xc0);
      uStack_194 = *(undefined4 *)(iVar2 + 0xc4);
      local_1d0 = *(undefined4 *)(iVar2 + 0xc0);
      local_1b8 = *(uint *)(iVar4 + 0xe8) & 2;
      local_1cc = *(undefined4 *)(iVar2 + 0xc4);
      local_1c4 = local_20c;
      local_190 = 0;
      local_180 = 0xffaa5500;
      if ((int)(local_1f4 << 0x1b) < 0) {
        local_1bc = 2;
      }
      else if ((int)(local_1f4 << 0x16) < 0) {
        local_1bc = 8;
      }
      else {
        local_1bc = 1;
      }
      if ((((*(uint *)(iVar4 + 0xe8) & 1) != 0) || (*(int *)(iVar2 + 0xd0) << 0x1e < 0)) &&
         ((uVar9 & 0x10000) != 0)) {
        local_1b8 = local_1b8 | 1;
      }
      local_1b8 = local_1b8 | 0x20;
      local_1c0 = local_1f4 & 0x10c0;
      local_1c8 = uVar9;
      local_1b0 = uVar7;
      uStack_1ac = uVar7;
      local_1a8 = local_1d0;
      local_1a4 = local_1cc;
      iVar5 = dfb_layer_region_create(iVar4,&local_1ec);
      if (iVar5 != 0) goto LAB_0005cef0;
      while (iVar5 = dfb_layer_region_set_configuration(local_1ec,&local_1d0,0xb01337ff), iVar5 != 0
            ) {
        if ((local_1b8 & 0x20) == 0) {
          if (-1 < (int)(local_1b8 << 0x1f)) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar5,"DirectFB/Core/Windows: Unable to set region configuration!\n");
            }
            goto LAB_0005d47e;
          }
          local_1b8 = local_1b8 & 0xffffffde | 0x20;
        }
        else {
          local_1b8 = local_1b8 & 0xffffffdf;
        }
      }
      local_164 = local_1cc;
      local_158 = local_1f4 | 4;
      local_15c = local_20c;
      local_168 = local_1d0;
      local_16c = 0xf;
      local_160 = uVar9;
      iVar5 = dfb_surface_create(uVar3,&local_16c,0x11,*(undefined4 *)(iVar4 + 0xac),0,&local_1e8);
      if (iVar5 == 0) {
        iVar5 = dfb_layer_region_set_surface(local_1ec,local_1e8);
        if ((iVar5 == 0) && (iVar5 = dfb_layer_region_enable(local_1ec), iVar5 == 0)) {
          local_1f0 = local_1e8;
          iVar4 = fusion_ref_up(local_1ec + 0x20,1);
          if (iVar4 == 0) {
            *(int *)(iVar2 + 0x184) = local_1ec;
          }
          fusion_ref_down(local_1ec + 0x20,0);
          goto LAB_0005d3b0;
        }
        fusion_ref_down(local_1e8 + 0x20,0);
      }
LAB_0005d47e:
      fusion_ref_down(local_1ec + 0x20,0);
      goto LAB_0005cef0;
    }
    iVar5 = dfb_layer_context_get_primary_region(iVar4,1,&local_16c);
    iVar4 = local_16c;
    if (iVar5 != 0) goto LAB_0005cef0;
    iVar5 = fusion_ref_up(local_16c + 0x20,1);
    if (iVar5 == 0) {
      *(int *)(iVar2 + 0x180) = iVar4;
    }
    fusion_ref_down(local_16c + 0x20,0);
    if (*(int *)(iVar2 + 0x160) == 0) {
      if ((int)(*param_2 << 0x13) < 0) {
        uVar7 = param_2[0xb];
      }
      else {
        uVar7 = *(uint *)(iVar2 + 0xac);
      }
      uVar3 = 0;
      if (*(int *)(local_16c + 0x130) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(local_16c + 0x130) + 0x1e8);
      }
      iVar4 = dfb_surface_create_simple
                        (*(undefined4 *)(iVar1 + 4),local_c8,local_c4,uVar9,local_20c,local_1f4,0x12
                         ,uVar7,uVar3,&local_1f0);
      if (iVar4 != 0) {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_derror(iVar4,"Core/Windows: Failed to create window surface!\n");
        }
        iVar1 = *(int *)(iVar2 + 0x180);
        *(undefined4 *)(iVar2 + 0x180) = 0;
        fusion_ref_down(iVar1 + 0x20,1);
        fusion_object_destroy(iVar2);
        dfb_windowstack_unlock(param_1);
        return iVar4;
      }
LAB_0005d3b0:
      iVar4 = local_1f0;
      iVar5 = fusion_ref_up(local_1f0 + 0x20,1);
      if (iVar5 == 0) {
        *(int *)(iVar2 + 0x160) = iVar4;
      }
      fusion_ref_down(local_1f0 + 0x20,0);
    }
  }
  iVar5 = dfb_wm_add_window(param_1,iVar2);
  if (iVar5 == 0) {
    iVar4 = *(int *)(param_1 + 0x30);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *(uint *)(iVar2 + 0xb0) = *(uint *)(iVar2 + 0xb0) | 1;
    *(int *)(param_1 + 0x30) = iVar4 + 1;
    CoreWindow_Init_Dispatch(uVar3,iVar2,iVar2 + 0x1c8);
    fusion_object_activate(iVar2);
    fusion_reactor_direct(*(undefined4 *)(iVar2 + 0x80),1);
    dfb_windowstack_unlock(param_1);
    iVar1 = *(int *)(iVar2 + 0x160);
    *param_3 = iVar2;
    if (iVar1 != 0) {
      dfb_surface_clear_buffers();
    }
    return 0;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_derror(iVar5,"Core/Windows: Failed to add window to manager!\n");
  }
  iVar1 = *(int *)(iVar2 + 0x160);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x160) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
  iVar1 = *(int *)(iVar2 + 0x180);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x180) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
  iVar1 = *(int *)(iVar2 + 0x184);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar2 + 0x184) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
LAB_0005cef0:
  fusion_object_destroy(iVar2);
  dfb_windowstack_unlock(param_1);
  return iVar5;
}
