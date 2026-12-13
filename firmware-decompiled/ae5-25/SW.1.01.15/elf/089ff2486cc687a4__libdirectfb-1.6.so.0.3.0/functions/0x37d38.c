// 功能：功能未能确认；可见对 DirectFB::ICore_Real::Initialize、DirectFB::ICore_Requestor::Initialize 的调用。
// 名称：CoreDFB_Initialize
// 地址：0x37d38
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_Initialize(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::Initialize((ICore_Real *)&local_14);
    return;
  }
  local_14 = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::Initialize((ICore_Requestor *)&local_14);
  return;
}
