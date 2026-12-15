// 功能：实现 galFillRectangle：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、checkConvert_valid_rectangle、_FillRectangles、_FlushPendingPrimitives，使用字符串 "galFillRectangle"，并访问全局量 LAB_00013812，根据条件分支处理。
// 名称：galFillRectangle
// 地址：0x137c0
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galFillRectangle(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;

  local_1c = 0;
  if (((*(char *)(param_2 + 0x124fc) != '\0') && (*(char *)(param_2 + 0x124fd) == '\0')) &&
     ((uint)(param_3[3] * param_3[2]) < *(uint *)(_FlushPendingPrimitives + param_2))) {
    return 0;
  }
  gcoHAL_GetHardwareType(0,&local_1c);
  gcoHAL_SetHardwareType(0,2);
  if (*(int *)(param_1 + 0x1b8) == 4) {
LAB_00013812:
    *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10) = *param_3;
    *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 4) = param_3[1];
    *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 8) =
         *param_3 + param_3[2];
    *(int *)(*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10 + 0xc) =
         param_3[1] + param_3[3];
    checkConvert_valid_rectangle(1,*(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x1b4) * 0x10);
    if (*(char *)(param_2 + 0x1c) != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x1b4) * 4) =
           *(undefined4 *)(param_1 + 0x114);
    }
    iVar1 = *(int *)(param_1 + 0x1b4) + 1;
    *(int *)(param_1 + 0x1b4) = iVar1;
    if (iVar1 < *(int *)(param_2 + 0x20)) {
      *(undefined1 *)(param_1 + 0x208) = 1;
    }
    else {
      iVar1 = _FillRectangles(param_1,param_2);
      if (iVar1 < 0) goto LAB_000138d0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      *(undefined1 *)(param_1 + 0x208) = 1;
    }
    if (local_1c != 2) {
      gcoHAL_SetHardwareType(0);
    }
    uVar2 = 1;
  }
  else {
    iVar1 = _FlushPendingPrimitives(param_1,param_2);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x1b8) = 4;
      goto LAB_00013812;
    }
LAB_000138d0:
    if (local_1c != 2) {
      gcoHAL_SetHardwareType(0);
    }
    if ((*direct_config & 4) != 0) {
      return 0;
    }
    direct_messages_warn
              ("galFillRectangle","gc_dfb_raster.c",0x256,"Failed to fill rectangle. status: %d\n",
               iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
