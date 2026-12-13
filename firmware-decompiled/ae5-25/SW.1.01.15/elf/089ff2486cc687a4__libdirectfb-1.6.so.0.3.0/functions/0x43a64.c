// 功能：功能未能确认；可见对 DirectFB::IWindow_Real::GetInsets、DirectFB::IWindow_Requestor::GetInsets 的调用。
// 名称：CoreWindow_GetInsets
// 地址：0x43a64
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_GetInsets(undefined4 param_1,DFBInsets *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::GetInsets((IWindow_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::GetInsets((IWindow_Requestor *)&local_1c,param_2);
  return;
}
