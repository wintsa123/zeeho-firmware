// 功能：实现 CoreGraphicsStateClient_DrawLines：处理相关业务逻辑；调用 dfb_core_is_master、dfb_gfxcard_drawlines、CoreGraphicsStateClient_Update、DirectFB::IGraphicsState_Real::DrawLines、DirectFB::IGraphicsState_Requestor::DrawLines，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawing…
// 名称：CoreGraphicsStateClient_DrawLines
// 地址：0x3c6fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_DrawLines(int param_1,DFBRegion *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuStack_1c;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(int *)(dfb_config + 0x6c0) == 0) &&
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 != 0 ||
      (*(char *)(fusion_config + 0xc) == '\0')))) {
    dfb_gfxcard_drawlines(param_2,param_3,*(undefined4 *)(param_1 + 8));
    return 0;
  }
  CoreGraphicsStateClient_Update(param_1,4,*(undefined4 *)(param_1 + 8));
  uStack_18 = core_dfb;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    ppuStack_1c = &PTR_SetDrawingFlags_000bd780;
    uVar1 = DirectFB::IGraphicsState_Real::DrawLines
                      ((IGraphicsState_Real *)&ppuStack_1c,param_2,param_3);
    return uVar1;
  }
  ppuStack_1c = &PTR_SetDrawingFlags_000bd6e4;
  uVar1 = DirectFB::IGraphicsState_Requestor::DrawLines
                    ((IGraphicsState_Requestor *)&ppuStack_1c,param_2,param_3);
  return uVar1;
}
