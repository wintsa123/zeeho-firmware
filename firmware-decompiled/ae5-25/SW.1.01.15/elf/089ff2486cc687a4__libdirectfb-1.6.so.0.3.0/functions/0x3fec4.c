// 功能：实现 CoreScreen_TestMixerConfig：检查条件或比较数据并返回判断结果；调用 DirectFB::IScreen_Real::TestMixerConfig、DirectFB::IScreen_Requestor::TestMixerConfig，操作全局量 PTR_SetPowerMode_000bdab4、PTR_SetPowerMode_000bda74，根据条件分支处理，读写参数对象字段。
// 名称：CoreScreen_TestMixerConfig
// 地址：0x3fec4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreScreen_TestMixerConfig
               (undefined4 param_1,DFBScreenMixerConfig *param_2,DFBScreenMixerConfig *param_3,
               DFBScreenMixerConfigFlags *param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetPowerMode_000bdab4;
    DirectFB::IScreen_Real::TestMixerConfig
              ((uint)&local_1c,param_2,(DFBScreenMixerConfigFlags *)param_3);
    return;
  }
  local_1c = &PTR_SetPowerMode_000bda74;
  DirectFB::IScreen_Requestor::TestMixerConfig
            ((IScreen_Requestor *)&local_1c,(uint)param_2,param_3,param_4);
  return;
}
