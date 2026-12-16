// 功能：实现 CoreSurface_PreLockBuffer：执行同步、等待或加解锁操作；调用 DirectFB::ISurface_Real::PreLockBuffer、DirectFB::ISurface_Requestor::PreLockBuffer，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_PreLockBuffer
// 地址：0x40f14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_PreLockBuffer(undefined4 param_1)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_1c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_24 = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::PreLockBuffer((ISurface_Real *)&local_24);
    return;
  }
  local_24 = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::PreLockBuffer((ISurface_Requestor *)&local_24);
  return;
}
