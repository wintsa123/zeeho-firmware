// 功能：析构 ProcessingComponent 对象。
// 名称：~ProcessingComponent
// 地址：0x3ab24
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::~ProcessingComponent() */

ProcessingComponent * __thiscall
webrtc::ProcessingComponent::~ProcessingComponent(ProcessingComponent *this)

{
  ~ProcessingComponent(this);
  operator_delete(this,0x1c);
  return this;
}
