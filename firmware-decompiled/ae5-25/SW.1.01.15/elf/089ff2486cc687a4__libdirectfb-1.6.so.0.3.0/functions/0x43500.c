// 功能：功能未能确认；可见对 DirectFB::IWindow_Real::Destroy、DirectFB::IWindow_Requestor::Destroy 的调用。
// 名称：CoreWindow_Destroy
// 地址：0x43500
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_Destroy(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::Destroy((IWindow_Real *)&local_14);
    return;
  }
  local_14 = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::Destroy((IWindow_Requestor *)&local_14);
  return;
}
