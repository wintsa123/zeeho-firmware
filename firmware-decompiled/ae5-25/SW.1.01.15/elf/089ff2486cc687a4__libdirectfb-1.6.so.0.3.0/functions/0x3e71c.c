// 功能：功能未能确认；可见对 DirectFB::ILayerContext_Real::SetClipRegions、SUB41 的调用。
// 名称：CoreLayerContext_SetClipRegions
// 地址：0x3e71c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_SetClipRegions
               (undefined4 param_1,DFBRegion *param_2,uint param_3,bool param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::SetClipRegions
              ((DFBRegion *)&local_1c,(uint)param_2,SUB41(param_3,0));
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::SetClipRegions
            ((ILayerContext_Requestor *)&local_1c,param_2,param_3,param_4);
  return;
}
