// 功能：实现 galFillTriangle：处理相关业务逻辑；调用 gal_mod、direct_free、direct_calloc、scanConvertTriangle、gcoHAL_GetHardwareType，使用字符串 "galFillTriangle"，根据条件分支处理，读写参数对象字段。
// 名称：galFillTriangle
// 地址：0x13c5c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 galFillTriangle(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_30 = 0;
  local_2c = 0;
  if ((((*(int *)(param_2 + 4) == 800) && (*(int *)(param_2 + 8) == 0x5007)) &&
      ((*(int *)(param_1 + 0x1ac) != 0 || (*(char *)(param_1 + 0x192) != '\0')))) &&
     (*(int *)(param_1 + 0x8c) != 0x118005)) {
    return 0;
  }
  bVar1 = *(byte *)(param_2 + 0x1c);
  iVar2 = gal_mod(*(int *)(param_3 + 0xc) - *(int *)(param_3 + 4));
  iVar2 = iVar2 + 1;
  if (*(int *)(param_1 + 0x1f0) < iVar2) {
    direct_free(*(undefined4 *)(param_1 + 0x1ec));
    iVar3 = direct_calloc(1,iVar2 * 0x10);
    *(int *)(param_1 + 0x1ec) = iVar3;
    if (iVar3 == 0) {
      iVar2 = -3;
      goto joined_r0x00013dcc;
    }
    *(int *)(param_1 + 0x1f0) = iVar2;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1ec);
  }
  scanConvertTriangle(param_3,iVar3,&local_2c,bVar1 ^ 1);
  if (local_2c < 1) {
    return 1;
  }
  gcoHAL_GetHardwareType(0,&local_30);
  gcoHAL_SetHardwareType(0,2);
  iVar2 = _FlushPendingPrimitives(param_1,param_2);
  if (-1 < iVar2) {
    if (*(char *)(param_2 + 0x1c) == '\0') {
      if ((*(char *)(param_1 + 399) == '\0') || (*(char *)(param_1 + 0x18c) == '\0')) {
        iVar2 = gco2D_SetSource(*(undefined4 *)(param_1 + 0x10),param_1 + 0x30);
        if ((iVar2 < 0) ||
           ((iVar2 = gal_get_stretch_factors(param_1 + 0x30,iVar3,&local_28,&uStack_24), iVar2 < 0
            || (iVar2 = gco2D_SetStretchFactors(*(undefined4 *)(param_1 + 0x10),local_28,uStack_24),
               iVar2 < 0)))) goto joined_r0x00013dcc;
        iVar2 = gco2D_StretchBlit(*(undefined4 *)(param_1 + 0x10),local_2c,iVar3,
                                  *(undefined1 *)(param_1 + 300),*(undefined1 *)(param_1 + 0x12d),
                                  *(undefined4 *)(param_1 + 0x108));
      }
      else {
        iVar2 = galStretchBlitDstNoAlpha(param_1,param_2,param_1 + 0x30,1,iVar3,local_2c);
      }
    }
    else {
      iVar2 = gco2D_ColorLine(*(undefined4 *)(param_1 + 0x10),local_2c,iVar3,
                              *(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 300),
                              *(undefined1 *)(param_1 + 0x12d),*(undefined4 *)(param_1 + 0x108));
    }
    if (-1 < iVar2) {
      *(undefined1 *)(param_1 + 0x208) = 1;
      if (local_30 == 2) {
        return 1;
      }
      gcoHAL_SetHardwareType(0);
      return 1;
    }
  }
joined_r0x00013dcc:
  if (local_30 != 2) {
    gcoHAL_SetHardwareType(0);
  }
  if ((*direct_config & 4) == 0) {
    direct_messages_warn
              ("galFillTriangle","gc_dfb_raster.c",0x2e5,"Failed to fill triangle. status: %d\n",
               iVar2);
    return 0;
  }
  return 0;
}
