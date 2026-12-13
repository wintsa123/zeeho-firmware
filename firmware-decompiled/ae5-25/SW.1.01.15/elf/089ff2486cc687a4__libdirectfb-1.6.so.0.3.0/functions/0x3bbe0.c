// 功能：功能未能确认；可见对 dfb_gfxcard_fillspans、direct_messages_unimplemented 的调用。
// 名称：FillSpans
// 地址：0x3bbe0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::FillSpans(int, DFBSpan const*, unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::FillSpans
          (IGraphicsState_Real *this,int param_1,DFBSpan *param_2,uint param_3)

{
  if (*(int *)(*(int *)(this + 8) + 300) == 0) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_fillspans(param_1,param_2,param_3,*(int *)(this + 8) + 200);
    return 0;
  }
  if (((*direct_config & 0x10) == 0) && (DAT_000bf543 != '\0')) {
    direct_messages_unimplemented("FillSpans","CoreGraphicsState_real.cpp",0x35d);
    DAT_000bf543 = 0;
    return 0;
  }
  return 0;
}
