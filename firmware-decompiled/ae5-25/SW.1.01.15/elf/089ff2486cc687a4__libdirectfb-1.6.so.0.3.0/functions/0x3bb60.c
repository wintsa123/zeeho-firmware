// 功能：功能未能确认；可见对 dfb_gfxcard_filltrapezoids、direct_messages_unimplemented 的调用。
// 名称：FillTrapezoids
// 地址：0x3bb60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::FillTrapezoids(DFBTrapezoid const*, unsigned int) */

undefined4 DirectFB::IGraphicsState_Real::FillTrapezoids(DFBTrapezoid *param_1,uint param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 300) == 0) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_filltrapezoids(param_2);
    return 0;
  }
  if (((*direct_config & 0x10) == 0) && (DAT_000bf542 != '\0')) {
    direct_messages_unimplemented("FillTrapezoids","CoreGraphicsState_real.cpp",0x346);
    DAT_000bf542 = 0;
    return 0;
  }
  return 0;
}
