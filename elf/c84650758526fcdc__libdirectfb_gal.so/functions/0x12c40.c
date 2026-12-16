// 功能：实现 galBlit：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、checkConvert_valid_rectangle、_Blit、gco2D_SetColorSourceAdvanced，使用字符串 "_BlitROPBlend"，并访问全局量 LAB_00012d40，根据条件分支处理。
// 名称：galBlit
// 地址：0x12c40
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galBlit(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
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
  int local_28;
  int local_24;

  local_5c = 0;
  gcoHAL_GetHardwareType(0,&local_5c);
  gcoHAL_SetHardwareType(0,2);
  if (*(char *)(param_1 + 0x193) == '\0') {
    if (((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
       ((uint)(param_3[3] * param_3[2]) < *(uint *)(_FlushPendingPrimitives + param_2))) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1b8) == 1) {
LAB_00012d40:
      if (*(int *)(param_1 + 0x94) != 0) {
        if (*(int *)(param_1 + 0x94) == 1) {
          iVar2 = param_3[2];
          local_40 = param_3[1];
          iVar1 = param_3[3];
          local_3c = *(int *)(param_1 + 0x78) - (iVar2 + *param_3);
          local_34 = iVar2 + local_3c;
          local_38 = local_40 + iVar1;
          param_3[2] = iVar1;
          param_3[3] = iVar2;
          goto LAB_00012d5e;
        }
LAB_00012f1a:
        if (local_5c != 2) {
          gcoHAL_SetHardwareType(0);
        }
        iVar1 = -0xd;
        goto LAB_00012d02;
      }
      local_3c = param_3[1];
      iVar1 = param_3[2];
      local_40 = *param_3;
      iVar2 = param_3[3];
      local_38 = local_40 + iVar1;
      local_34 = iVar2 + local_3c;
LAB_00012d5e:
      if (*(int *)(param_1 + 0x10c) == 0) {
        local_4c = param_5;
        local_50 = param_4;
      }
      else {
        if (*(int *)(param_1 + 0x10c) != 1) goto LAB_00012f1a;
        local_50 = param_5;
        local_4c = *(int *)(param_1 + 0xf4) - (param_4 + iVar2);
      }
      local_44 = iVar2 + local_4c;
      local_48 = iVar1 + local_50;
      checkConvert_valid_rectangle(1,&local_40,&local_50);
      if (*(char *)(param_1 + 0x18d) == '\0') {
        *(int *)(*(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x1b4) * 0x10) = local_40;
        *(int *)(*(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x1b4) * 0x10 + 4) = local_3c;
        *(int *)(*(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x1b4) * 0x10 + 8) = local_38;
        *(int *)(*(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x1b4) * 0x10 + 0xc) = local_34;
        *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10) = local_50;
        *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 4) = local_4c;
        *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 8) = local_48;
        *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 0xc) = local_44;
        if (((*(char *)(param_2 + 0x1c) != '\0') || (*(char *)(param_1 + 400) == '\0')) ||
           (iVar1 = 1, *(char *)(param_1 + 0x18c) == '\0')) {
          iVar1 = *(int *)(param_2 + 0x20);
        }
        iVar2 = *(int *)(param_1 + 0x1b4) + 1;
        *(int *)(param_1 + 0x1b4) = iVar2;
        if (iVar2 < iVar1) goto LAB_00012f00;
        iVar1 = _Blit(param_1,param_2);
        if (-1 < iVar1) {
          *(undefined4 *)(param_1 + 0x1b4) = 0;
          goto LAB_00012f00;
        }
      }
      else {
        iVar1 = gco2D_SetColorSourceAdvanced
                          (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xe4),
                           *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x108),0,0,0,0
                          );
        if (((-1 < iVar1) &&
            (iVar1 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),
                                     *(undefined4 *)(param_1 + 0x1cc),
                                     *(undefined4 *)(param_1 + 0x1e4),0,0), -1 < iVar1)) &&
           ((((iVar1 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10)), -1 < iVar1 &&
              ((((iVar1 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_50,&local_50,0xcc
                                          ,0xcc,*(undefined4 *)(param_1 + 0x1e8)), -1 < iVar1 &&
                 (iVar1 = gco2D_SetColorSourceAdvanced
                                    (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54)
                                     ,*(undefined4 *)(param_1 + 0x80),
                                     *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94)
                                     ,*(undefined4 *)(param_1 + 0x78),
                                     *(undefined4 *)(param_1 + 0x7c),0), -1 < iVar1)) &&
                (iVar1 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),
                                         *(undefined4 *)(param_1 + 0x1cc),
                                         *(undefined4 *)(param_1 + 0x1e4),
                                         *(undefined4 *)(param_1 + 0x10c),
                                         *(undefined4 *)(param_1 + 0xf4)), -1 < iVar1)) &&
               ((iVar1 = *(int *)(param_1 + 0x138) + 0xfffffff,
                iVar2 = *(int *)(param_1 + 0x134) + 0xfffffff,
                iVar1 = gco2D_EnableAlphaBlendAdvanced
                                  (*(undefined4 *)(param_1 + 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 500) + iVar2 * 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar1 * 0x10),
                                   *(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c)
                                   ,*(undefined4 *)(*(int *)(param_1 + 500) + iVar2 * 0x10 + 8),
                                   *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar1 * 0x10 + 8)),
                -1 < iVar1 &&
                (iVar1 = gal_get_stretch_factors(&local_40,&local_50,&local_54,&local_30),
                -1 < iVar1)))))) &&
             (iVar1 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),local_54,local_30),
             -1 < iVar1)) &&
            (iVar1 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),&local_40), -1 < iVar1)))) {
          if (*(char *)(*(int *)(param_1 + 0x20c) + 0x1c) == '\0') {
            uVar3 = 0x80;
          }
          else {
            uVar3 = 0xcc;
          }
          iVar1 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_50,uVar3,uVar3,
                                    *(undefined4 *)(param_1 + 0x1e8));
          if (((-1 < iVar1) &&
              (iVar1 = gco2D_DisableAlphaBlend(*(undefined4 *)(param_1 + 0x10)), -1 < iVar1)) &&
             (((iVar1 = gco2D_SetColorSourceAdvanced
                                  (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1cc),
                                   *(undefined4 *)(param_1 + 0x1e4),*(undefined4 *)(param_1 + 0x1e8)
                                   ,0,0,0,0), -1 < iVar1 &&
               (((iVar1 = gco2D_SetTarget(*(undefined4 *)(param_1 + 0x10),
                                          *(undefined4 *)(param_1 + 0xe4),
                                          *(undefined4 *)(param_1 + 0x100),0,0), -1 < iVar1 &&
                 (iVar1 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_50,&local_50,
                                          *(undefined1 *)(param_1 + 0x12e),
                                          *(undefined1 *)(param_1 + 0x12f),
                                          *(undefined4 *)(param_1 + 0x108)), -1 < iVar1)) &&
                (iVar1 = *(int *)(param_1 + 0x138) + 0xfffffff,
                iVar2 = *(int *)(param_1 + 0x134) + 0xfffffff,
                iVar1 = gco2D_EnableAlphaBlendAdvanced
                                  (*(undefined4 *)(param_1 + 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 500) + iVar2 * 0x10),
                                   *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar1 * 0x10),
                                   *(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c)
                                   ,*(undefined4 *)(*(int *)(param_1 + 500) + iVar2 * 0x10 + 8),
                                   *(undefined4 *)(*(int *)(param_1 + 0x1f8) + iVar1 * 0x10 + 8)),
                -1 < iVar1)))) &&
              (iVar1 = gco2D_SetColorSourceAdvanced
                                 (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54),
                                  *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x90),0,
                                  0,0,0), -1 < iVar1)))) goto LAB_00012f00;
        }
        if (-1 < (int)(*direct_config << 0x1d)) {
          direct_messages_warn
                    ("_BlitROPBlend","gc_dfb_raster.c",0xa0b,
                     "Failed to work the ROP and BLEND blitting. status: %d\n",iVar1);
        }
      }
    }
    else {
      iVar1 = _FlushPendingPrimitives(param_1,param_2);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x1b8) = 1;
        goto LAB_00012d40;
      }
    }
  }
  else {
    local_3c = param_3[1];
    local_40 = *param_3;
    local_38 = local_40 + param_3[2];
    local_48 = param_3[2] + param_4;
    local_34 = local_3c + param_3[3];
    local_44 = param_3[3] + param_5;
    local_28 = *(int *)(param_1 + 0x158);
    if (local_48 <= *(int *)(param_1 + 0x158)) {
      local_28 = local_48;
    }
    local_4c = param_5;
    local_24 = local_44;
    if (*(int *)(param_1 + 0x15c) <= local_44) {
      local_24 = *(int *)(param_1 + 0x15c);
    }
    if (param_4 < 0) {
      local_28 = local_28 - param_4;
      local_30 = 0;
      if (param_5 < 0) goto LAB_00012e6e;
LAB_00012cd0:
      if (*(int *)(param_1 + 0x154) < param_5) {
        local_2c = 0;
      }
      else {
        local_2c = *(int *)(param_1 + 0x154) - param_5;
      }
      local_24 = local_24 - param_5;
      local_50 = param_4;
      iVar1 = _FlushPendingPrimitives(param_1,param_2);
    }
    else {
      local_28 = local_28 - param_4;
      if (param_4 < *(int *)(param_1 + 0x150)) {
        local_30 = *(int *)(param_1 + 0x150) - param_4;
      }
      else {
        local_30 = 0;
      }
      if (-1 < param_5) goto LAB_00012cd0;
LAB_00012e6e:
      local_24 = local_24 - param_5;
      local_2c = 0;
      local_50 = param_4;
      iVar1 = _FlushPendingPrimitives(param_1,param_2);
    }
    if (-1 < iVar1) {
      gal_get_kernel_size(&local_40,&local_50,local_58,&local_54);
      iVar1 = gco2D_SetKernelSize(*(undefined4 *)(param_1 + 0x10),local_58[0],local_54 & 0xff);
      if ((-1 < iVar1) &&
         (iVar1 = gco2D_FilterBlit(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54),
                                   *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x58),
                                   *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x5c),
                                   *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x90),
                                   *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x78),
                                   &local_40,*(undefined4 *)(param_1 + 0xe4),
                                   *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x108)
                                   ,*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0xf4)
                                   ,&local_50,&local_30), -1 < iVar1)) {
LAB_00012f00:
        *(undefined1 *)(param_1 + 0x208) = 1;
        if (local_5c != 2) {
          gcoHAL_SetHardwareType(0);
        }
        return 1;
      }
    }
  }
  if (local_5c != 2) {
    gcoHAL_SetHardwareType(0);
  }
LAB_00012d02:
  if ((*direct_config & 4) == 0) {
    direct_messages_warn("galBlit","gc_dfb_raster.c",0x6bb,"Failed to do blit. status: %d\n",iVar1);
  }
  return 0;
}
