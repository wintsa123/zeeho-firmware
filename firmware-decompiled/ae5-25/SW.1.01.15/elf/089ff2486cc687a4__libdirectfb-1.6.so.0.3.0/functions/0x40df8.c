// 功能：实现 CoreSurface_SetPalette：设置、写入或发送数据；调用 DirectFB::ISurface_Real::SetPalette、DirectFB::ISurface_Requestor::SetPalette，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_SetPalette
// 地址：0x40df8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_SetPalette(undefined4 param_1,_CorePalette *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::SetPalette((_CorePalette *)&local_1c);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::SetPalette((ISurface_Requestor *)&local_1c,param_2);
  return;
}
