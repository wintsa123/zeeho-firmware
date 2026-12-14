// 功能：实现 CoreGraphicsStateClient_FillTrapezoids：处理相关业务逻辑；调用 dfb_core_is_master、dfb_gfxcard_filltrapezoids、CoreGraphicsStateClient_Update、DirectFB::IGraphicsState_Real::FillTrapezoids、DirectFB::IGraphicsState_Requestor::FillTrapezoids，操作全局量 PTR_SetDrawingFlags_000…
// 名称：CoreGraphicsStateClient_FillTrapezoids
// 地址：0x3c810
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
CoreGraphicsStateClient_FillTrapezoids
          (int param_1,DFBTrapezoid *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuStack_1c;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(int *)(dfb_config + 0x6c0) == 0) &&
     ((iVar2 = dfb_core_is_master(*(undefined4 *)(param_1 + 4)), iVar2 != 0 ||
      (*(char *)(fusion_config + 0xc) == '\0')))) {
    dfb_gfxcard_filltrapezoids(param_2,param_3,*(undefined4 *)(param_1 + 8));
    return 0;
  }
  CoreGraphicsStateClient_Update(param_1,0x10,*(undefined4 *)(param_1 + 8));
  uStack_18 = core_dfb;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    ppuStack_1c = &PTR_SetDrawingFlags_000bd780;
    uVar1 = DirectFB::IGraphicsState_Real::FillTrapezoids
                      ((DFBTrapezoid *)&ppuStack_1c,(uint)param_2);
    return uVar1;
  }
  ppuStack_1c = &PTR_SetDrawingFlags_000bd6e4;
  uVar1 = DirectFB::IGraphicsState_Requestor::FillTrapezoids
                    ((IGraphicsState_Requestor *)&ppuStack_1c,param_2,param_3);
  return uVar1;
}
