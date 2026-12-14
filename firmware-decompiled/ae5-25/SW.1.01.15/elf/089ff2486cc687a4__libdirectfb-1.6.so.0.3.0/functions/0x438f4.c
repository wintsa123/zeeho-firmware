// 功能：实现 CoreWindow_SetRotation：设置、写入或发送数据；调用 DirectFB::IWindow_Real::SetRotation、DirectFB::IWindow_Requestor::SetRotation，操作全局量 PTR_Repaint_000bdc84、PTR_Repaint_000bdbfc，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindow_SetRotation
// 地址：0x438f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_SetRotation(undefined4 param_1,int param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::SetRotation((int)&local_1c);
    return;
  }
  local_1c = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::SetRotation((IWindow_Requestor *)&local_1c,param_2);
  return;
}
