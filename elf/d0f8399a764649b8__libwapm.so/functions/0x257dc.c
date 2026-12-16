// 功能：通过过程链接表转发对 webrtc::ProcessingComponent::ProcessingComponent 的调用。
// 名称：ProcessingComponent
// 地址：0x257dc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::ProcessingComponent::ProcessingComponent
          (ProcessingComponent *this,AudioProcessingImpl *param_1)

{
  ProcessingComponent(this,param_1);
  return;
}
