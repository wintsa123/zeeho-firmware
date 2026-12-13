// 功能：功能未能确认；可见对 DirectFB::ICore_Real::Register、DirectFB::ICore_Requestor::Register 的调用。
// 名称：CoreDFB_Register
// 地址：0x37d94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_Register(undefined4 param_1,uint param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_14 = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_1c = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::Register((ICore_Real *)&local_1c,param_2);
    return;
  }
  local_1c = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::Register((ICore_Requestor *)&local_1c,param_2);
  return;
}
