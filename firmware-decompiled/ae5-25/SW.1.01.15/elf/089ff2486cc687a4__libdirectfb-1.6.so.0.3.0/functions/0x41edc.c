// 功能：实现 CoreSurfaceClient_FrameAck：处理相关业务逻辑；调用 DirectFB::ISurfaceClient_Real::FrameAck、DirectFB::ISurfaceClient_Requestor::FrameAck，操作全局量 PTR_FrameAck_000bdbcc、PTR_FrameAck_000bdbb4，根据条件分支处理，读写参数对象字段。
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
