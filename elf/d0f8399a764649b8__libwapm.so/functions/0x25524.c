// 功能：通过过程链接表转发对 webrtc::ConditionVariableWrapper::CreateConditionVariable 的调用。
// 名称：CreateConditionVariable
// 地址：0x25524
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::ConditionVariableWrapper::CreateConditionVariable(void)

{
  CreateConditionVariable();
  return;
}
