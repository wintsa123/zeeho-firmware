// 功能：实现 CoreWindow_SetConfig：设置、写入或发送数据；调用 DirectFB::IWindow_Real::SetConfig、DirectFB::IWindow_Requestor::SetConfig，操作全局量 PTR_Repaint_000bdc84、PTR_Repaint_000bdbfc，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindow_SetConfig
// 地址：0x43160
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_SetConfig(undefined4 param_1)

{
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = core_dfb;
  local_1c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_24 = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::SetConfig((IWindow_Real *)&local_24);
    return;
  }
  local_24 = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::SetConfig((IWindow_Requestor *)&local_24);
  return;
}
