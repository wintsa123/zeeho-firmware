// 功能：功能未能确认；可见对 DirectFB::ISurface_Real::BackToFrontCopy、DirectFB::ISurface_Requestor::BackToFrontCopy 的调用。
// 名称：CoreSurface_BackToFrontCopy
// 地址：0x4118c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_BackToFrontCopy(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::BackToFrontCopy(&local_1c);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::BackToFrontCopy((ISurface_Requestor *)&local_1c);
  return;
}
