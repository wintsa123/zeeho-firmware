// 功能：实现 FillTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::FillTriangles、dfb_gfxcard_filltriangles、direct_messages_unimplemented，使用字符串 "FillTriangles"，并访问全局量 DAT_000bf541，根据条件分支处理。
// 名称：FillTriangles
// 地址：0x3bae0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::FillTriangles(DFBTriangle const*, unsigned int) */

undefined4 DirectFB::IGraphicsState_Real::FillTriangles(DFBTriangle *param_1,uint param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 300) == 0) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_filltriangles(param_2);
    return 0;
  }
  if (((*direct_config & 0x10) == 0) && (DAT_000bf541 != '\0')) {
    direct_messages_unimplemented("FillTriangles","CoreGraphicsState_real.cpp",0x330);
    DAT_000bf541 = 0;
    return 0;
  }
  return 0;
}
