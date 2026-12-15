// 功能：实现 CoreScreen_WaitVSync：执行同步、等待或加解锁操作；调用 DirectFB::IScreen_Real::WaitVSync、DirectFB::IScreen_Requestor::WaitVSync，操作全局量 PTR_SetPowerMode_000bdab4、PTR_SetPowerMode_000bda74，根据条件分支处理，读写参数对象字段。
// 名称：CoreScreen_WaitVSync
// 地址：0x3fe0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_WaitVSync(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::WaitVSync((IScreen_Real *)&local_14);
    return;
  }
  local_14 = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::WaitVSync((IScreen_Requestor *)&local_14);
  return;
}
