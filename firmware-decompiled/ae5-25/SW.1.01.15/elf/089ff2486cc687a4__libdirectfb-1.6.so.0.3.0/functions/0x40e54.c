// 功能：实现 CoreSurface_SetAlphaRamp：设置、写入或发送数据；调用 DirectFB::ISurface_Real::SetAlphaRamp、DirectFB::ISurface_Requestor::SetAlphaRamp，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_SetAlphaRamp
// 地址：0x40e54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_SetAlphaRamp
               (undefined4 param_1,uchar param_2,uchar param_3,uchar param_4,uchar param_5)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_1c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_24 = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::SetAlphaRamp((uchar)&local_24,param_2,param_3,param_4);
    return;
  }
  local_24 = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::SetAlphaRamp
            ((ISurface_Requestor *)&local_24,param_2,param_3,param_4,param_5);
  return;
}
