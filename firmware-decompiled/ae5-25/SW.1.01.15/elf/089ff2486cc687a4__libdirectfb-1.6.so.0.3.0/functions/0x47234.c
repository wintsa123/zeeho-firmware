// 功能：功能未能确认；可见对 direct_calloc、direct_messages_warn 的调用。
// 名称：dfb_font_cache_create
// 地址：0x47234
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_cache_create(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = direct_calloc(1,0x1c,param_3,param_4,param_4);
  if (iVar1 == 0) {
    direct_messages_warn("dfb_font_cache_create","fonts.c",0x1a5,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = dfb_font_cache_init(iVar1,param_1,param_2);
  if (iVar2 == 0) {
    *param_3 = iVar1;
    return 0;
  }
  direct_free(iVar1);
  return iVar2;
}
