// 功能：功能未能确认；可见对 DirectFB::ILayer_Real::GetCurrentOutputField、DirectFB::ILayer_Requestor::GetCurrentOutputField 的调用。
// 名称：CoreLayer_GetCurrentOutputField
// 地址：0x3d3fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreLayer_GetCurrentOutputField(undefined4 param_1,int *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_CreateContext_000bd8b8;
    DirectFB::ILayer_Real::GetCurrentOutputField((int *)&local_1c);
    return;
  }
  local_1c = &PTR_CreateContext_000bd88c;
  DirectFB::ILayer_Requestor::GetCurrentOutputField((ILayer_Requestor *)&local_1c,param_2);
  return;
}
