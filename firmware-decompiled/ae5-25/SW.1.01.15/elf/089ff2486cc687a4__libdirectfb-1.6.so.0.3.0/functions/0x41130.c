// 功能：功能未能确认；可见对 DirectFB::ISurface_Real::CreateClient、DirectFB::ISurface_Requestor::CreateClient 的调用。
// 名称：CoreSurface_CreateClient
// 地址：0x41130
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_CreateClient(undefined4 param_1,__DFB_CoreSurfaceClient **param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::CreateClient((ISurface_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::CreateClient((ISurface_Requestor *)&local_1c,param_2);
  return;
}
