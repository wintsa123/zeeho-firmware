// 功能：实现 CoreWindowStack_BackgroundSetColor：设置、写入或发送数据；调用 DirectFB::IWindowStack_Real::BackgroundSetColor、DirectFB::IWindowStack_Requestor::BackgroundSetColor，操作全局量 PTR_RepaintAll_000bdd64、PTR_RepaintAll_000bdd24，根据条件分支处理，读写参数对象字段。
// 名称：CoreWindowStack_BackgroundSetColor
// 地址：0x44b34
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreWindowStack_BackgroundSetColor(undefined4 param_1,DFBColor *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_RepaintAll_000bdd64;
    DirectFB::IWindowStack_Real::BackgroundSetColor((DFBColor *)&local_1c);
    return;
  }
  local_1c = &PTR_RepaintAll_000bdd24;
  DirectFB::IWindowStack_Requestor::BackgroundSetColor((IWindowStack_Requestor *)&local_1c,param_2);
  return;
}
