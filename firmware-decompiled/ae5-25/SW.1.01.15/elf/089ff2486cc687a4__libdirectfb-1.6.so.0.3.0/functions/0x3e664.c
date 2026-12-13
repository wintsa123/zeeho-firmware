// 功能：功能未能确认；可见对 DirectFB::ILayerContext_Real::SetStereoDepth、SUB41 的调用。
// 名称：CoreLayerContext_SetStereoDepth
// 地址：0x3e664
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerContext_SetStereoDepth(undefined4 param_1,int param_2,int param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetPrimaryRegion_000bd958;
    DirectFB::ILayerContext_Real::SetStereoDepth(SUB41(&local_1c,0),param_2);
    return;
  }
  local_1c = &PTR_GetPrimaryRegion_000bd8fc;
  DirectFB::ILayerContext_Requestor::SetStereoDepth
            ((ILayerContext_Requestor *)&local_1c,SUB41(param_2,0),param_3);
  return;
}
