// 功能：实现 CoreWindow_Unbind：清理、释放相关资源或注销对象；调用 DirectFB::IWindow_Real::Unbind、DirectFB::IWindow_Requestor::Unbind，操作全局量 PTR_Repaint_000bdc84、PTR_Repaint_000bdbfc，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindow_Unbind
// 地址：0x43220
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindow_Unbind(undefined4 param_1,__DFB_CoreWindow *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Repaint_000bdc84;
    DirectFB::IWindow_Real::Unbind((__DFB_CoreWindow *)&local_1c);
    return;
  }
  local_1c = &PTR_Repaint_000bdbfc;
  DirectFB::IWindow_Requestor::Unbind((IWindow_Requestor *)&local_1c,param_2);
  return;
}
