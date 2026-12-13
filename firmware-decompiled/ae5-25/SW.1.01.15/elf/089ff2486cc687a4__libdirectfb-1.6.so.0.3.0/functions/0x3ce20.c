// 功能：功能未能确认；可见对 DirectFB::IInputDevice_Real::SetConfiguration、DirectFB::IInputDevice_Requestor::SetConfiguration 的调用。
// 名称：CoreInputDevice_SetConfiguration
// 地址：0x3ce20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreInputDevice_SetConfiguration(undefined4 param_1,DFBInputDeviceConfig *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetKeymapEntry_000bd854;
    DirectFB::IInputDevice_Real::SetConfiguration((DFBInputDeviceConfig *)&local_1c);
    return;
  }
  local_1c = &PTR_SetKeymapEntry_000bd834;
  DirectFB::IInputDevice_Requestor::SetConfiguration((IInputDevice_Requestor *)&local_1c,param_2);
  return;
}
