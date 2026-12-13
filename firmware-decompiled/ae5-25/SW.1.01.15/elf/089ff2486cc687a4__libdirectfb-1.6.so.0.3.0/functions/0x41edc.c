// 功能：功能未能确认；可见对 DirectFB::ISurfaceClient_Real::FrameAck、DirectFB::ISurfaceClient_Requestor::FrameAck 的调用。
// 名称：CoreSurfaceClient_FrameAck
// 地址：0x41edc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurfaceClient_FrameAck(undefined4 param_1,uint param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_FrameAck_000bdbcc;
    DirectFB::ISurfaceClient_Real::FrameAck((ISurfaceClient_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_FrameAck_000bdbb4;
  DirectFB::ISurfaceClient_Requestor::FrameAck((ISurfaceClient_Requestor *)&local_1c,param_2);
  return;
}
