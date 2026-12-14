// 功能：实现 CoreScreen_SetPowerMode：设置、写入或发送数据；调用 DirectFB::IScreen_Real::SetPowerMode、DirectFB::IScreen_Requestor::SetPowerMode，操作全局量 PTR_SetPowerMode_000bdab4、PTR_SetPowerMode_000bda74，根据条件分支处理，读写参数对象字段。
// 名称：CoreScreen_SetPowerMode
// 地址：0x3fdb0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_SetPowerMode(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::SetPowerMode(&local_1c);
    return;
  }
  local_1c = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::SetPowerMode((IScreen_Requestor *)&local_1c);
  return;
}
