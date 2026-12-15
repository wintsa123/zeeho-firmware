// 功能：实现 _Blit：处理相关业务逻辑；调用 galStretchBlitDstNoAlpha、gco2D_BatchBlit、direct_messages_warn，使用字符串 "_Blit"，根据条件分支处理，读写参数对象字段。
// 名称：_Blit
// 地址：0x12a00
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

int _Blit(int param_1,int param_2)

{
  int iVar1;

  if (((*(char *)(param_2 + 0x1c) == '\0') && (*(char *)(param_1 + 400) != '\0')) &&
     (*(char *)(param_1 + 0x18c) != '\0')) {
    iVar1 = galStretchBlitDstNoAlpha
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x1bc),
                       *(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x1c0),
                       *(undefined4 *)(param_1 + 0x1b4));
  }
  else {
    iVar1 = gco2D_BatchBlit(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1b4),
                            *(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0x1c0),
                            *(undefined1 *)(param_1 + 0x12e),*(undefined1 *)(param_1 + 0x12f),
                            *(undefined4 *)(param_1 + 0x108));
  }
  if ((iVar1 < 0) && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn("_Blit","gc_dfb_raster.c",0x5a,"Failed to blit. status: %d\n",iVar1);
    return iVar1;
  }
  return iVar1;
}
