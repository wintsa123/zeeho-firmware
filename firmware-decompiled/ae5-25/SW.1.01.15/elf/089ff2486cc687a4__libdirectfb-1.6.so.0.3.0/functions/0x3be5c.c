// 功能：功能未能确认；可见对 dfb_gfxcard_batchblit2、direct_messages_unimplemented 的调用。
// 名称：Blit2
// 地址：0x3be5c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::Blit2(DFBRectangle const*, DFBPoint const*, DFBPoint const*,
   unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::Blit2
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,DFBPoint *param_3,
          uint param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  if ((((*(int *)(iVar1 + 300) == 0) || (*(int *)(iVar1 + 0x130) == 0)) ||
      (*(int *)(iVar1 + 0x25c) == 0)) ||
     (((*(uint *)(iVar1 + 0x100) & 0x300000) != 0 && (*(int *)(iVar1 + 0x210) == 0)))) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    dfb_gfxcard_batchblit2(param_1,param_2,param_3,param_4,iVar1 + 200);
  }
  else if (((*direct_config & 0x10) == 0) && (DAT_000bf544 != '\0')) {
    direct_messages_unimplemented("Blit2","CoreGraphicsState_real.cpp",0x3b7);
    DAT_000bf544 = '\0';
  }
  return 0;
}
