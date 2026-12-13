// 功能：功能未能确认；可见对 DirectFB::ILayerRegion_Real::FlipUpdate、DirectFB::ILayerRegion_Requestor::FlipUpdate 的调用。
// 名称：CoreLayerRegion_FlipUpdate
// 地址：0x3ef4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayerRegion_FlipUpdate(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_GetSurface_000bd9ec;
    DirectFB::ILayerRegion_Real::FlipUpdate(&local_1c);
    return;
  }
  local_1c = &PTR_GetSurface_000bd9cc;
  DirectFB::ILayerRegion_Requestor::FlipUpdate((ILayerRegion_Requestor *)&local_1c);
  return;
}
