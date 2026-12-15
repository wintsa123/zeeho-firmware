// 功能：实现 galDrawRectangle：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、gco2D_SetSource、gco2D_SetStretchFactors，使用字符串 "galDrawRectangle"，并访问全局量 LAB_0001442a，根据条件分支处理。
// 名称：galDrawRectangle
// 地址：0x14290
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galDrawRectangle(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_64;
  int local_60 [7];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  local_64 = 0;
  if (((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
     ((uint)((param_3[2] + param_3[3]) * 2) < *(uint *)(_FlushPendingPrimitives + param_2))) {
    return 0;
  }
  if ((((*(int *)(param_2 + 4) == 800) && (*(int *)(param_2 + 8) == 0x5007)) &&
      ((*(int *)(param_1 + 0x1ac) != 0 || (*(char *)(param_1 + 0x192) != '\0')))) &&
     (*(int *)(param_1 + 0x8c) != 0x118005)) {
    return 0;
  }
  if ((0 < param_3[2]) && (0 < param_3[3])) {
    gcoHAL_GetHardwareType(0,&local_64);
    gcoHAL_SetHardwareType(0,2);
    if (*(int *)(param_1 + 0x1b8) == 3) {
      cVar1 = *(char *)(param_2 + 0x1c);
    }
    else {
      iVar2 = _FlushPendingPrimitives(param_1,param_2);
      if (iVar2 < 0) goto LAB_0001442a;
      *(undefined4 *)(param_1 + 0x1b8) = 3;
      cVar1 = *(char *)(param_2 + 0x1c);
    }
    if (cVar1 == '\0') {
      local_60[2] = param_3[2];
      local_60[3] = param_3[3];
      if ((local_60[2] == 1) || (local_60[3] == 1)) {
        local_60[0] = *param_3;
        local_60[1] = param_3[1];
        local_60[2] = local_60[2] + local_60[0];
        uVar7 = 1;
        local_60[3] = local_60[3] + local_60[1];
      }
      else if (local_60[2] == 2) {
        local_60[0] = *param_3;
        local_60[1] = param_3[1];
        local_60[2] = local_60[0] + 1;
        local_60[3] = local_60[3] + local_60[1];
        local_60[6] = local_60[0] + 2;
        uVar7 = 2;
        local_60[4] = local_60[2];
        local_60[5] = local_60[1];
        local_44 = local_60[3];
      }
      else if (local_60[3] == 2) {
        local_60[0] = *param_3;
        local_60[1] = param_3[1];
        local_60[2] = local_60[2] + local_60[0];
        local_60[3] = local_60[1] + 1;
        local_44 = local_60[1] + 2;
        uVar7 = 2;
        local_60[4] = local_60[0];
        local_60[5] = local_60[3];
        local_60[6] = local_60[2];
      }
      else {
        local_60[0] = *param_3;
        local_60[1] = param_3[1];
        local_60[6] = local_60[2] + local_60[0];
        local_34 = local_60[3] + local_60[1];
        local_44 = local_34 + -1;
        local_60[2] = local_60[6] + -1;
        uVar7 = 4;
        local_60[3] = local_60[1] + 1;
        local_40 = local_60[0] + 1;
        local_60[4] = local_60[2];
        local_60[5] = local_60[1];
        local_3c = local_44;
        local_38 = local_60[6];
        local_30 = local_60[0];
        iStack_2c = local_60[3];
        local_28 = local_40;
        local_24 = local_34;
      }
      if ((*(char *)(param_1 + 399) == '\0') || (*(char *)(param_1 + 0x18c) == '\0')) {
        iVar2 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
        if ((iVar2 < 0) ||
           (iVar2 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),0), iVar2 < 0))
        goto LAB_0001442a;
        iVar2 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),uVar7,local_60,
                                  *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                                  *(undefined4 *)(param_1 + 0x108));
      }
      else {
        iVar2 = galStretchBlitDstNoAlpha(param_1,param_2,param_1 + 0x30,1,local_60,uVar7);
      }
      if (iVar2 < 0) {
LAB_0001442a:
        if (local_64 != 2) {
          gcoHAL_SetHardwareType(0);
        }
        if ((*direct_config & 4) == 0) {
          direct_messages_warn
                    ("galDrawRectangle","gc_dfb_raster.c",0x530,"%s: failed. status: %d\n",
                     "galDrawRectangle",iVar2);
          return 0;
        }
        return 0;
      }
    }
    else {
      iVar2 = param_3[2];
      if (iVar2 == 1) {
        local_60[1] = param_3[1];
        local_60[0] = *param_3;
        local_60[3] = param_3[3] + local_60[1];
        local_60[2] = local_60[0];
      }
      else {
        iVar5 = param_3[3];
        if (iVar5 == 1) {
          local_60[0] = *param_3;
          local_60[1] = param_3[1];
          local_60[2] = iVar2 + local_60[0];
          iVar2 = iVar5;
          local_60[3] = local_60[1];
        }
        else if (iVar2 == 2) {
          local_60[0] = *param_3;
          local_60[1] = param_3[1];
          local_60[3] = iVar5 + local_60[1];
          local_60[4] = local_60[0] + 1;
          local_60[2] = local_60[0];
          local_60[5] = local_60[1];
          local_60[6] = local_60[4];
          local_44 = local_60[3];
        }
        else {
          local_60[0] = *param_3;
          local_60[1] = param_3[1];
          iVar3 = iVar2 + local_60[0];
          local_60[3] = local_60[1];
          if (iVar5 == 2) {
            local_60[5] = local_60[1] + 1;
            iVar2 = iVar5;
            local_60[2] = iVar3;
            local_60[4] = local_60[0];
            local_60[6] = iVar3;
            local_44 = local_60[5];
          }
          else {
            local_24 = iVar5 + local_60[1];
            local_60[4] = iVar3 + -1;
            local_44 = local_24 + -1;
            iStack_2c = local_60[1] + 1;
            local_40 = local_60[0] + 1;
            iVar2 = 4;
            local_60[2] = local_60[4];
            local_60[5] = local_60[1];
            local_60[6] = local_60[4];
            local_3c = local_44;
            local_38 = iVar3;
            local_34 = local_44;
            local_30 = local_60[0];
            local_28 = local_60[0];
          }
        }
      }
      piVar4 = local_60;
      piVar6 = piVar4 + iVar2 * 4;
      do {
        iVar2 = checkConvert_valid_line(piVar4);
        if (iVar2 != 0) {
          *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10) = *piVar4;
          *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 4) = piVar4[1];
          *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 8) = piVar4[2];
          *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 0xc) = piVar4[3];
          *(undefined4 *)(*(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x1b4) * 4) =
               *(undefined4 *)(param_1 + 0x114);
          *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
        }
        piVar4 = piVar4 + 4;
      } while (piVar6 != piVar4);
      if (*(int *)(param_2 + 0x20) <= *(int *)(param_1 + 0x1b4)) {
        iVar2 = _Line(param_1,param_2);
        if (iVar2 < 0) goto LAB_0001442a;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
      }
    }
    *(undefined1 *)(param_1 + 0x208) = 1;
    if (local_64 != 2) {
      gcoHAL_SetHardwareType(0);
      return 1;
    }
  }
  return 1;
}
