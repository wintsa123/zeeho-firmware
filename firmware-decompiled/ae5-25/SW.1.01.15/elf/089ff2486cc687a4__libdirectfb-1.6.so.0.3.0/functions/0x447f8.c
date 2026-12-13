// 功能：功能未能确认；可见对 DirectFB::IWindowStack_Real::RepaintAll、DirectFB::IWindowStack_Requestor::RepaintAll 的调用。
// 名称：CoreWindowStack_RepaintAll
// 地址：0x447f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_RepaintAll(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::RepaintAll((IWindowStack_Real *)&local_14);
    return;
  }
  local_14 = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::RepaintAll((IWindowStack_Requestor *)&local_14);
  return;
}
