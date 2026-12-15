// 功能：实现 galBatchFill：处理相关业务逻辑；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、checkConvert_valid_rectangle、gco2D_SetSource，使用字符串 "galBatchFill"，并访问全局量 LAB_00014114，根据条件分支处理。
// 名称：galBatchFill
// 地址：0x14054
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

bool galBatchFill(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_24;

  bVar1 = 0x400 < param_4;
  if (bVar1) {
    param_4 = 0x400;
    *param_5 = 0x400;
  }
  bVar1 = !bVar1;
  local_24 = 0;
  gcoHAL_GetHardwareType(0,&local_24);
  gcoHAL_SetHardwareType(0,2);
  if (*(int *)(param_1 + 0x1b8) != 4) {
    iVar2 = _FlushPendingPrimitives(param_1,param_2);
    if (iVar2 < 0) goto LAB_00014114;
    *(undefined4 *)(param_1 + 0x1b8) = 4;
  }
  iVar2 = param_3 + 0x10;
  puVar4 = &DAT_0002a4f4;
  do {
    iVar3 = iVar2 + 0x10;
    *puVar4 = *(undefined4 *)(iVar2 + -0x10);
    puVar4[1] = *(undefined4 *)(iVar2 + -0xc);
    puVar4[2] = *(int *)(iVar2 + -0x10) + *(int *)(iVar2 + -8);
    puVar4[3] = *(int *)(iVar2 + -0xc) + *(int *)(iVar2 + -4);
    iVar2 = iVar3;
    puVar4 = puVar4 + 4;
  } while (iVar3 != param_3 + 0x20 + param_4 * 0x10);
  checkConvert_valid_rectangle(param_4,&DAT_0002a4f4,&DAT_0002a4f4);
  if (*(char *)(param_2 + 0x1c) == '\0') {
    if ((*(char *)(param_1 + 399) == '\0') || (*(char *)(param_1 + 0x18c) == '\0')) {
      iVar2 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
      if ((iVar2 < 0) ||
         (iVar2 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),0), iVar2 < 0))
      goto LAB_00014114;
      iVar2 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),param_4,&DAT_0002a4f4,
                                *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                                *(undefined4 *)(param_1 + 0x108));
    }
    else {
      iVar2 = galStretchBlitDstNoAlpha(param_1,param_2,param_1 + 0x30,1,&DAT_0002a4f4,param_4);
    }
  }
  else if (((*(int *)(param_2 + 4) == 800) && (*(int *)(param_2 + 8) == 0x5007)) &&
          (((*(int *)(param_1 + 0x1ac) == 0 && (*(char *)(param_1 + 0x192) == '\0')) ||
           (*(int *)(param_1 + 0x8c) == 0x118005)))) {
    iVar2 = gco2D_LoadSolidBrush
                      (*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x108),
                       *(int *)(param_1 + 0x108) != 0xd4,*(undefined4 *)(param_1 + 0x114),0);
    if (iVar2 < 0) goto LAB_00014114;
    iVar2 = gco2D_Blit(*(undefined4 *)(param_1 + 0x10),param_4,&DAT_0002a4f4,0xf0,0xf0,
                       *(undefined4 *)(param_1 + 0x108));
  }
  else {
    iVar2 = gco2D_Clear(*(undefined4 *)(param_1 + 0x10),param_4,&DAT_0002a4f4,
                        *(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 300),
                        *(undefined1 *)(param_1 + 0x12d),*(undefined4 *)(param_1 + 0x108));
  }
  if (-1 < iVar2) {
    *(undefined1 *)(param_1 + 0x208) = 1;
    if (local_24 == 2) {
      return bVar1;
    }
    gcoHAL_SetHardwareType(0);
    return bVar1;
  }
LAB_00014114:
  if (local_24 != 2) {
    gcoHAL_SetHardwareType(0);
  }
  if (-1 < *direct_config << 0x1d) {
    direct_messages_warn
              ("galBatchFill","gc_dfb_raster.c",0x427,"Failed to batchfill. status: %d\n",iVar2);
  }
  *param_5 = 0;
  return false;
}
