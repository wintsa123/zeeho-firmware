// 功能：功能未能确认；可见对 DirectFB::ICore_Real::ClipboardGetTimestamp、DirectFB::ICore_Requestor::ClipboardGetTimestamp 的调用。
// 名称：CoreDFB_ClipboardGetTimestamp
// 地址：0x3816c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_ClipboardGetTimestamp(undefined4 param_1,ulonglong *param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::ClipboardGetTimestamp((ICore_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::ClipboardGetTimestamp((ICore_Requestor *)&local_1c,param_2);
  return;
}
