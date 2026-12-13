// 功能：功能未能确认；可见对 DirectFB::IWindow_Real::Unbind、DirectFB::IWindow_Requestor::Unbind 的调用。
// 名称：CoreWindow_Unbind
// 地址：0x43220
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_Unbind(undefined4 param_1,__DFB_CoreWindow *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::Unbind((__DFB_CoreWindow *)&local_1c);
    return;
  }
  local_1c = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::Unbind((IWindow_Requestor *)&local_1c,param_2);
  return;
}
