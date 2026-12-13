// 功能：功能未能确认；可见对 dfb_core_is_master、dfb_gfxcard_fillrectangles 的调用。
// 名称：CoreGraphicsStateClient_FillRectangles
// 地址：0x3c758
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_FillRectangles
          (int param_1,DFBRectangle *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuStack_1c;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(int *)(dfb_config + 0x6c0) == 0) &&
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 != 0 ||
      (*(char *)(fusion_config + 0xc) == '\0')))) {
    dfb_gfxcard_fillrectangles(param_2,param_3,*(undefined4 *)(param_1 + 8));
    return 0;
  }
  CoreGraphicsStateClient_Update(param_1,1,*(undefined4 *)(param_1 + 8));
  uStack_18 = core_dfb;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    ppuStack_1c = &PTR_SetDrawingFlags_000bd780;
    uVar1 = DirectFB::IGraphicsState_Real::FillRectangles
                      ((IGraphicsState_Real *)&ppuStack_1c,param_2,param_3);
    return uVar1;
  }
  ppuStack_1c = &PTR_SetDrawingFlags_000bd6e4;
  uVar1 = DirectFB::IGraphicsState_Requestor::FillRectangles
                    ((IGraphicsState_Requestor *)&ppuStack_1c,param_2,param_3);
  return uVar1;
}
