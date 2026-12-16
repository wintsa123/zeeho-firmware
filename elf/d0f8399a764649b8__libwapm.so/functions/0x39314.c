// 功能：实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoCancellationImpl::Initialize、ProcessingComponent::Initialize、ProcessingComponent::is_component_enabled，根据条件分支处理，返回处理结果。
// 名称：Initialize
// 地址：0x39314
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::Initialize() */

int __thiscall webrtc::EchoCancellationImpl::Initialize(EchoCancellationImpl *this)

{
  int iVar1;
  int iVar2;

  iVar1 = ProcessingComponent::Initialize();
  if ((iVar1 == 0) &&
     (iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4)),
     iVar2 != 0)) {
    this[0x34] = (EchoCancellationImpl)0x0;
  }
  return iVar1;
}
