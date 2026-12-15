// 功能：实现 TileBlit：处理相关业务逻辑；调用 DirectFB::IGraphicsState_Real::TileBlit、dfb_gfxcard_tileblit、direct_messages_unimplemented，使用字符串 "TileBlit"，并访问全局量 DAT_000bf546，根据条件分支处理。
// 名称：TileBlit
// 地址：0x3c110
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IGraphicsState_Real::TileBlit(DFBRectangle const*, DFBPoint const*, DFBPoint const*,
   unsigned int) */

undefined4 __thiscall
DirectFB::IGraphicsState_Real::TileBlit
          (IGraphicsState_Real *this,DFBRectangle *param_1,DFBPoint *param_2,DFBPoint *param_3,
          uint param_4)

{
  DFBRectangle *pDVar1;
  int iVar2;
  DFBPoint *pDVar3;
  DFBPoint *pDVar4;

  iVar2 = *(int *)(this + 8);
  if (((*(int *)(iVar2 + 300) == 0) || (*(int *)(iVar2 + 0x130) == 0)) ||
     (((*(uint *)(iVar2 + 0x100) & 0x300000) != 0 && (*(int *)(iVar2 + 0x210) == 0)))) {
    return 0x192fa3c1;
  }
  if (*(char *)(dfb_config + 0x6b5) == '\0') {
    if (param_4 != 0) {
      pDVar1 = param_1;
      pDVar3 = param_2 + 4;
      pDVar4 = param_3 + 4;
      while( true ) {
        dfb_gfxcard_tileblit
                  (pDVar1,*(undefined4 *)(pDVar3 + -4),*(undefined4 *)pDVar3,
                   *(undefined4 *)(pDVar4 + -4),*(undefined4 *)pDVar4,iVar2 + 200);
        if (pDVar1 + 0x10 == param_1 + param_4 * 0x10) break;
        iVar2 = *(int *)(this + 8);
        pDVar1 = pDVar1 + 0x10;
        pDVar3 = pDVar3 + 8;
        pDVar4 = pDVar4 + 8;
      }
    }
  }
  else if (((*direct_config & 0x10) == 0) && (DAT_000bf546 != '\0')) {
    direct_messages_unimplemented("TileBlit","CoreGraphicsState_real.cpp",0x415);
    DAT_000bf546 = '\0';
  }
  return 0;
}
