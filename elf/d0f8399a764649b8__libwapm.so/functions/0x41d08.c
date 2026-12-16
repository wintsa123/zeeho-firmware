// 功能：实现 GetTrace：输出日志或调试信息；调用 webrtc::TraceImpl::GetTrace，操作全局量 LAB_00026318，返回处理结果。
// 名称：GetTrace
// 地址：0x41d08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::GetTrace(webrtc::TraceLevel) */

void webrtc::TraceImpl::GetTrace(undefined4 param_1)

{
  (*(code *)&LAB_00026318)(2,param_1);
  return;
}
