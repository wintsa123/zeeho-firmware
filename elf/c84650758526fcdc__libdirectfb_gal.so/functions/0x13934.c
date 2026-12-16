// 功能：实现 galStretchBlit：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、checkConvert_valid_rectangle、galStretchBlitDstNoAlpha，使用字符串 "galStretchBlit"，并访问全局量 LAB_00013abe，根据条件分支处理。
// 名称：galStretchBlit
// 地址：0x13934
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galStretchBlit(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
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
  if ((((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
      (param_3[2] == param_4[2])) &&
     ((param_3[3] == param_4[3] &&
      ((uint)(param_3[3] * param_3[2]) < *(uint *)(_FlushPendingPrimitives + param_2))))) {
    return 0;
  }
  gcoHAL_GetHardwareType(0,&local_5c);
  gcoHAL_SetHardwareType(0,2);
  iVar1 = _FlushPendingPrimitives(param_1,param_2);
  if (-1 < iVar1) {
    if (((*(char *)(param_1 + 0x193) == '\0') && (*(char *)(param_1 + 0x195) == '\0')) ||
       (*(char *)(param_1 + 0x19c) != '\0')) {
      if (*(int *)(param_1 + 0x94) != 0) {
        if (*(int *)(param_1 + 0x94) == 1) {
          local_50 = param_3[1];
          local_4c = *(int *)(param_1 + 0x78) - (*param_3 + param_3[2]);
          local_44 = param_3[2] + local_4c;
          local_48 = param_3[3] + local_50;
          goto LAB_00013abe;
        }
LAB_00013b62:
        if (local_5c != 2) {
          gcoHAL_SetHardwareType(0);
        }
        iVar1 = -0xd;
        goto LAB_00013b1e;
      }
      local_50 = *param_3;
      local_4c = param_3[1];
      local_48 = param_3[2] + local_50;
      local_44 = param_3[3] + local_4c;
LAB_00013abe:
      if (*(int *)(param_1 + 0x10c) == 0) {
        local_40 = *param_4;
        local_3c = param_4[1];
        local_38 = param_4[2] + local_40;
        local_34 = param_4[3] + local_3c;
      }
      else {
        if (*(int *)(param_1 + 0x10c) != 1) goto LAB_00013b62;
        local_40 = param_4[1];
        local_3c = *(int *)(param_1 + 0xf4) - (*param_4 + param_4[2]);
        local_34 = param_4[2] + local_3c;
        local_38 = param_4[3] + local_40;
      }
      checkConvert_valid_rectangle(1,&local_50,&local_40);
      if (((*(char *)(param_2 + 0x1c) == '\0') && (*(char *)(param_1 + 400) != '\0')) &&
         (*(char *)(param_1 + 0x18c) != '\0')) {
        iVar1 = galStretchBlitDstNoAlpha(param_1,param_2,&local_50,1,&local_40,1);
      }
      else {
        iVar1 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),&local_50);
        if (((iVar1 < 0) ||
            (iVar1 = gal_get_stretch_factors(&local_50,&local_40,&local_64,&uStack_60), iVar1 < 0))
           || (iVar1 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),local_64,uStack_60),
              iVar1 < 0)) goto LAB_00013b16;
        iVar1 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),1,&local_40,
                                  *(undefined1 *)(param_1 + 0x12e),*(undefined1 *)(param_1 + 0x12f),
                                  *(undefined4 *)(param_1 + 0x108));
      }
    }
    else {
      local_4c = param_3[1];
      local_50 = *param_3;
      local_40 = *param_4;
      local_3c = param_4[1];
      local_48 = param_3[2] + local_50;
      local_44 = param_3[3] + local_4c;
      local_38 = param_4[2] + local_40;
      local_34 = param_4[3] + local_3c;
      local_28 = *(int *)(param_1 + 0x158);
      if (local_38 <= *(int *)(param_1 + 0x158)) {
        local_28 = local_38;
      }
      local_24 = *(int *)(param_1 + 0x15c);
      if (local_34 <= *(int *)(param_1 + 0x15c)) {
        local_24 = local_34;
      }
      if (local_40 < 0) {
        local_30 = 0;
      }
      else if (local_40 < *(int *)(param_1 + 0x150)) {
        local_30 = *(int *)(param_1 + 0x150) - local_40;
      }
      else {
        local_30 = 0;
      }
      local_28 = local_28 - local_40;
      if (local_3c < 0) {
        local_2c = 0;
      }
      else if (local_3c < *(int *)(param_1 + 0x154)) {
        local_2c = *(int *)(param_1 + 0x154) - local_3c;
      }
      else {
        local_2c = 0;
      }
      local_24 = local_24 - local_3c;
      gal_get_kernel_size(&local_50,&local_40,local_58,local_54);
      iVar1 = gco2D_SetKernelSize(*(undefined4 *)(param_1 + 0x10),local_58[0],local_54[0]);
      if (iVar1 < 0) goto LAB_00013b16;
      iVar1 = gco2D_FilterBlit(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x54),
                               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x58),
                               *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x5c),
                               *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x90),
                               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x78),
                               &local_50,*(undefined4 *)(param_1 + 0xe4),
                               *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x108),
                               *(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0xf4),
                               &local_40,&local_30);
    }
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x208) = 1;
      if (local_5c == 2) {
        return 1;
      }
      gcoHAL_SetHardwareType(0);
      return 1;
    }
  }
LAB_00013b16:
  if (local_5c != 2) {
    gcoHAL_SetHardwareType(0);
  }
LAB_00013b1e:
  if ((*direct_config & 4) == 0) {
    direct_messages_warn
              ("galStretchBlit","gc_dfb_raster.c",0x1ff,"StretchBlit error. status: %d\n",iVar1);
    return 0;
  }
  return 0;
}
