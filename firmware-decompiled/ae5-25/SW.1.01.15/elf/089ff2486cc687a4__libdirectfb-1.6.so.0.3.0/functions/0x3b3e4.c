// 功能：实现 DrawRectangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::DrawRectangles、dfb_gfxcard_drawrectangle、direct_messages_unimplemented，使用字符串 "DrawRectangles"，并访问全局量 DAT_000bf540，根据条件分支处理。
// 名称：DrawRectangles
// 地址：0x3b3e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::DrawRectangles(DFBRectangle const*, unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::DrawRectangles
          (IGraphicsState_Real *this,DFBRectangle *param_1,uint param_2)

{
  int iVar1;
  DFBRectangle *pDVar2;

  iVar1 = *(int *)(this + 8);
  if (*(int *)(iVar1 + 300) == 0) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    if (param_2 != 0) {
      pDVar2 = param_1;
      while( true ) {
        dfb_gfxcard_drawrectangle(pDVar2,iVar1 + 200);
        if (param_1 + param_2 * 0x10 == pDVar2 + 0x10) break;
        iVar1 = *(int *)(this + 8);
        pDVar2 = pDVar2 + 0x10;
      }
    }
  }
  else if (((*direct_config & 0x10) == 0) && (DAT_000bf540 != '\0')) {
    direct_messages_unimplemented("DrawRectangles","CoreGraphicsState_real.cpp",0x2c3);
    DAT_000bf540 = 0;
    return 0;
  }
  return 0;
}
