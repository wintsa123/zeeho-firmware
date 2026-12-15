// 功能：析构 EchoCancellationImpl 对象。
// 名称：~EchoCancellationImpl
// 地址：0x38b94
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::~EchoCancellationImpl() */

EchoCancellationImpl * __thiscall
webrtc::EchoCancellationImpl::~EchoCancellationImpl(EchoCancellationImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005b65c;
  *(undefined ***)(this + 4) = &PTR__EchoCancellationImpl_0005b6d0;
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
