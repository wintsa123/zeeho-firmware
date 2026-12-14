// 功能：实现 CoreDFB_WaitIdle：执行同步、等待或加解锁操作；调用 DirectFB::ICore_Real::WaitIdle、DirectFB::ICore_Requestor::WaitIdle，操作全局量 PTR_Initialize_000bd638、PTR_Initialize_000bd5f4，根据条件分支处理，读写参数对象字段。
// 名称：CoreDFB_WaitIdle
// 地址：0x37f24
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_WaitIdle(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_c = param_1;
  if (*(int *)(dfb_config + 0x6c0) == 0) {
    local_14 = &PTR_Initialize_000bd638;
    DirectFB::ICore_Real::WaitIdle();
    return;
  }
  local_14 = &PTR_Initialize_000bd5f4;
  DirectFB::ICore_Requestor::WaitIdle((ICore_Requestor *)&local_14);
  return;
}
