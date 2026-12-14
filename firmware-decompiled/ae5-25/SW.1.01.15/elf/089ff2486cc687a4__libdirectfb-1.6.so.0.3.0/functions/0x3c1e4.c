// 功能：实现 TextureTriangles：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::TextureTriangles、dfb_gfxcard_texture_triangles、direct_messages_unimplemented，使用字符串 "TextureTriangles"，并访问全局量 DAT_000bf547，根据条件分支处理。
// 名称：TextureTriangles
// 地址：0x3c1e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::TextureTriangles(DFBVertex const*, unsigned int,
   DFBTriangleFormation) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::TextureTriangles
          (IGraphicsState_Real *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if (((*(int *)(iVar1 + 300) == 0) || (*(int *)(iVar1 + 0x130) == 0)) ||
     (((*(uint *)(iVar1 + 0x100) & 0x300000) != 0 && (*(int *)(iVar1 + 0x210) == 0)))) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_texture_triangles(param_1,param_2,param_4,iVar1 + 200);
    return 0;
  }
  if (((*direct_config & 0x10) == 0) && (DAT_000bf547 != '\0')) {
    direct_messages_unimplemented("TextureTriangles","CoreGraphicsState_real.cpp",0x433);
    DAT_000bf547 = 0;
    return 0;
  }
  return 0;
}
