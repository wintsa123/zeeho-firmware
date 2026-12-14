// 功能：实现 CoreSurface_Flip：处理相关业务逻辑；调用 DirectFB::ISurface_Real::Flip、DirectFB::ISurface_Requestor::Flip，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_Flip
// 地址：0x40d40
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_Flip(undefined4 param_1,bool param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::Flip((ISurface_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::Flip((ISurface_Requestor *)&local_1c,param_2);
  return;
}
