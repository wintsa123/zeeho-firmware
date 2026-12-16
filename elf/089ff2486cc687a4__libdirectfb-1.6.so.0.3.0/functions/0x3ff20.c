// 功能：实现 CoreScreen_SetMixerConfig：设置、写入或发送数据；调用 DirectFB::IScreen_Real::SetMixerConfig、DirectFB::IScreen_Requestor::SetMixerConfig，操作全局量 PTR_SetPowerMode_000bdab4、PTR_SetPowerMode_000bda74，根据条件分支处理，读写参数对象字段。
// 名称：CoreScreen_SetMixerConfig
// 地址：0x3ff20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_SetMixerConfig
               (undefined4 param_1,DFBScreenMixerConfig *param_2,DFBScreenMixerConfig *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::SetMixerConfig((uint)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::SetMixerConfig((IScreen_Requestor *)&local_1c,(uint)param_2,param_3);
  return;
}
