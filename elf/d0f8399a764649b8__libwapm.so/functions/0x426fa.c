// 功能：将调用转交给 Process。
// 名称：Run
// 地址：0x426fa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::Run(void*) */

void webrtc::TraceImpl::Run(void *param_1)

{
  Process(param_1);
  return;
}
