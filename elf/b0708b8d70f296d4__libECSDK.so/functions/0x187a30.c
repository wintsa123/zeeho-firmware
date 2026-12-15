// 功能：实现 waitEventHandle：解析输入并执行相应处理流程；调用 CarbitECSDK::AEvent::waitEventHandle、SignalEvent::wait，返回处理结果。
// 名称：waitEventHandle
// 地址：0x187a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::waitEventHandle() */

void CarbitECSDK::AEvent::waitEventHandle(void)

{
  int in_r0;

  SignalEvent::wait((SignalEvent *)(in_r0 + 0x28));
  return;
}
