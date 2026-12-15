// 功能：实现 CoreGraphicsStateClient_DrawRectangles：处理相关业务逻辑；调用 dfb_core_is_master、CoreGraphicsStateClient_Update、DirectFB::IGraphicsState_Real::DrawRectangles、DirectFB::IGraphicsState_Requestor::DrawRectangles、dfb_gfxcard_drawrectangle，操作全局量 PTR_SetDrawingFlags_000b…
// 名称：CoreGraphicsStateClient_DrawRectangles
// 地址：0x3c694
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_DrawRectangles
          (int param_1,DFBRectangle *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  DFBRectangle *pDVar3;
  DFBRectangle *pDVar4;
  undefined **ppuStack_1c;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(int *)(dfb_config + 0x6c0) != 0) ||
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 == 0 &&
      (*(char *)(fusion_config + 0xc) != '\0')))) {
    CoreGraphicsStateClient_Update(param_1,2,*(undefined4 *)(param_1 + 8));
    uStack_18 = core_dfb;
    if (*(int *)(dfb_config + 0x6c0) == 0) {
      ppuStack_1c = &PTR_SetDrawingFlags_000bd780;
      uVar1 = DirectFB::IGraphicsState_Real::DrawRectangles
                        ((IGraphicsState_Real *)&ppuStack_1c,param_2,param_3);
      return uVar1;
    }
    ppuStack_1c = &PTR_SetDrawingFlags_000bd6e4;
    uVar1 = DirectFB::IGraphicsState_Requestor::DrawRectangles
                      ((IGraphicsState_Requestor *)&ppuStack_1c,param_2,param_3);
    return uVar1;
  }
  if (param_3 != 0) {
    pDVar3 = param_2;
    do {
      pDVar4 = pDVar3 + 0x10;
      dfb_gfxcard_drawrectangle(pDVar3,*(undefined4 *)(param_1 + 8));
      pDVar3 = pDVar4;
    } while (pDVar4 != param_2 + param_3 * 0x10);
  }
  return 0;
}
