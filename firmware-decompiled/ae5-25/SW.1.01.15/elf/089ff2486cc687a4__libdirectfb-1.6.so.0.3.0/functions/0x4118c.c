// 功能：实现 CoreSurface_BackToFrontCopy：复制、移动或整理数据；调用 DirectFB::ISurface_Real::BackToFrontCopy、DirectFB::ISurface_Requestor::BackToFrontCopy，操作全局量 PTR_SetConfig_000bdb54、PTR_SetConfig_000bdb0c，根据条件分支处理，读写参数对象字段。
// 名称：CoreSurface_BackToFrontCopy
// 地址：0x4118c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreSurface_BackToFrontCopy(undefined4 param_1)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_SetConfig_000bdb54;
    DirectFB::ISurface_Real::BackToFrontCopy(&local_1c);
    return;
  }
  local_1c = &PTR_SetConfig_000bdb0c;
  DirectFB::ISurface_Requestor::BackToFrontCopy((ISurface_Requestor *)&local_1c);
  return;
}
