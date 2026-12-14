// 功能：实现 CoreGraphicsStateClient_TileBlit：处理相关业务逻辑；调用 dfb_core_is_master、CoreGraphicsStateClient_Update、DirectFB::IGraphicsState_Real::TileBlit、DirectFB::IGraphicsState_Requestor::TileBlit、dfb_gfxcard_tileblit，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlag…
// 名称：CoreGraphicsStateClient_TileBlit
// 地址：0x3cae4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_TileBlit
          (int param_1,DFBRectangle *param_2,DFBPoint *param_3,DFBPoint *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  DFBPoint *pDVar3;
  DFBPoint *pDVar4;
  DFBPoint *pDVar5;
  undefined **ppuStack_24;
  undefined4 uStack_20;

  if ((*(int *)(dfb_config + 0x6c0) != 0) ||
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 == 0 &&
      (*(char *)(fusion_config + 0xc) != '\0')))) {
    CoreGraphicsStateClient_Update(param_1,0x10000,*(undefined4 *)(param_1 + 8));
    uStack_20 = core_dfb;
    if (*(int *)(dfb_config + 0x6c0) == 0) {
      ppuStack_24 = &PTR_SetDrawingFlags_000bd780;
      uVar1 = DirectFB::IGraphicsState_Real::TileBlit
                        ((IGraphicsState_Real *)&ppuStack_24,param_2,param_3,param_4,param_5);
      return uVar1;
    }
    ppuStack_24 = &PTR_SetDrawingFlags_000bd6e4;
    uVar1 = DirectFB::IGraphicsState_Requestor::TileBlit
                      ((IGraphicsState_Requestor *)&ppuStack_24,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  pDVar3 = param_3;
  pDVar5 = param_4 + 4;
  if (param_5 != 0) {
    do {
      ppuStack_24 = *(undefined ***)(param_1 + 8);
      pDVar4 = pDVar3 + 8;
      dfb_gfxcard_tileblit
                (param_2,*(undefined4 *)pDVar3,*(undefined4 *)(pDVar3 + 4),
                 *(undefined4 *)(pDVar5 + -4),*(undefined4 *)pDVar5);
      pDVar3 = pDVar4;
      param_2 = param_2 + 0x10;
      pDVar5 = pDVar5 + 8;
    } while (pDVar4 != param_3 + param_5 * 8);
  }
  return 0;
}
