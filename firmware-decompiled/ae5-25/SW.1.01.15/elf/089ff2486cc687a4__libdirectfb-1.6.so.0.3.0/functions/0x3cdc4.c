// 功能：功能未能确认；可见对 DirectFB::IInputDevice_Real::ReloadKeymap、DirectFB::IInputDevice_Requestor::ReloadKeymap 的调用。
// 名称：CoreInputDevice_ReloadKeymap
// 地址：0x3cdc4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreInputDevice_ReloadKeymap(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_SetKeymapEntry_000bd854;
    DirectFB::IInputDevice_Real::ReloadKeymap((IInputDevice_Real *)&local_14);
    return;
  }
  local_14 = &PTR_SetKeymapEntry_000bd834;
  DirectFB::IInputDevice_Requestor::ReloadKeymap((IInputDevice_Requestor *)&local_14);
  return;
}
