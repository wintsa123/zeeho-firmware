// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CoreDFB_CreatePalette、CorePalette_SetEntries、dfb_palette_generate_rgb332_map、direct_calloc、direct_messages_warn，使用字符串 "IDirectFB_CreatePalette"，并访问全局量 LAB_0003465c，根据条件分支处理。
// 名称：FUN_00034618
// 地址：0x34618
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00034618(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  local_1c = 0;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0x192fa3ac;
  }
  if (param_3 == (int *)0x0) {
    return 0x192fa3b1;
  }
  if (param_2 == (int *)0x0) {
    iVar3 = CoreDFB_CreatePalette(*(undefined4 *)(iVar2 + 4),0x100,&local_1c);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    if (*param_2 << 0x1e < 0) {
      iVar3 = param_2[2];
      if (iVar3 == 0) {
        return 0x192fa3b1;
      }
    }
    else {
      iVar3 = 0x100;
    }
    iVar1 = CoreDFB_CreatePalette(*(undefined4 *)(iVar2 + 4),iVar3,&local_1c);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*param_2 << 0x1d < 0) {
      CorePalette_SetEntries(local_1c,param_2[3],iVar3,0);
      goto LAB_0003465c;
    }
  }
  dfb_palette_generate_rgb332_map(local_1c);
LAB_0003465c:
  iVar3 = direct_calloc(1,0x38);
  if (iVar3 == 0) {
    direct_messages_warn("IDirectFB_CreatePalette","idirectfb.c",0x45e,"out of memory");
  }
  iVar2 = IDirectFBPalette_Construct(iVar3,local_1c,*(undefined4 *)(iVar2 + 4));
  fusion_ref_down(local_1c + 0x20,0);
  if (iVar2 == 0) {
    *param_3 = iVar3;
  }
  return iVar2;
}
