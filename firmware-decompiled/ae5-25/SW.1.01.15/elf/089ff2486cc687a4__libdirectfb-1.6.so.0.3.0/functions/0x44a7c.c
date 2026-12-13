// 功能：功能未能确认；可见对 DirectFB::IWindowStack_Real::BackgroundSetMode、DirectFB::IWindowStack_Requestor::BackgroundSetMode 的调用。
// 名称：CoreWindowStack_BackgroundSetMode
// 地址：0x44a7c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_BackgroundSetMode(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::BackgroundSetMode(&local_1c);
    return;
  }
  local_1c = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::BackgroundSetMode((IWindowStack_Requestor *)&local_1c);
  return;
}
