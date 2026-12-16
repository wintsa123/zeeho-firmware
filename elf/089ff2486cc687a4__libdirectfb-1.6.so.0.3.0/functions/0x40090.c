// 功能：实现 CoreScreen_SetOutputConfig：设置、写入或发送数据；调用 DirectFB::IScreen_Real::SetOutputConfig、DirectFB::IScreen_Requestor::SetOutputConfig，操作全局量 PTR_SetPowerMode_000bdab4、PTR_SetPowerMode_000bda74，根据条件分支处理，读写参数对象字段。
// 名称：CoreScreen_SetOutputConfig
// 地址：0x40090
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_SetOutputConfig
               (undefined4 param_1,DFBScreenOutputConfig *param_2,DFBScreenOutputConfig *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::SetOutputConfig((uint)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::SetOutputConfig((IScreen_Requestor *)&local_1c,(uint)param_2,param_3)
  ;
  return;
}
