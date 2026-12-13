// 功能：功能未能确认；可见对 DirectFB::IScreen_Real::GetLayerDimension、DirectFB::IScreen_Requestor::GetLayerDimension 的调用。
// 名称：CoreScreen_GetLayerDimension
// 地址：0x40148
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_GetLayerDimension(undefined4 param_1,__DFB_CoreLayer *param_2,DFBDimension *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::GetLayerDimension((IScreen_Real *)&local_1c,param_2,param_3);
    return;
  }
  local_1c = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::GetLayerDimension((IScreen_Requestor *)&local_1c,param_2,param_3);
  return;
}
