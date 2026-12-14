// 功能：实现 CoreGraphicsStateClient_Blit2：处理相关业务逻辑；调用 dfb_core_is_master、dfb_gfxcard_batchblit2、CoreGraphicsStateClient_Update、DirectFB::IGraphicsState_Real::Blit2、DirectFB::IGraphicsState_Requestor::Blit2，操作全局量 PTR_SetDrawingFlags_000bd780、PTR_SetDrawingFlags_000bd…
// 名称：CoreGraphicsStateClient_Blit2
// 地址：0x3c974
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_Blit2
          (int param_1,DFBRectangle *param_2,DFBPoint *param_3,DFBPoint *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuStack_24;
  undefined4 uStack_20;

  if ((*(int *)(dfb_config + 0x6c0) == 0) &&
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 != 0 ||
      (*(char *)(fusion_config + 0xc) == '\0')))) {
    dfb_gfxcard_batchblit2(param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 8));
    return 0;
  }
  CoreGraphicsStateClient_Update(param_1,0x80000,*(undefined4 *)(param_1 + 8));
  uStack_20 = core_dfb;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    ppuStack_24 = &PTR_SetDrawingFlags_000bd780;
    uVar1 = DirectFB::IGraphicsState_Real::Blit2
                      ((IGraphicsState_Real *)&ppuStack_24,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  ppuStack_24 = &PTR_SetDrawingFlags_000bd6e4;
  uVar1 = DirectFB::IGraphicsState_Requestor::Blit2
                    ((IGraphicsState_Requestor *)&ppuStack_24,param_2,param_3,param_4,param_5);
  return uVar1;
}
