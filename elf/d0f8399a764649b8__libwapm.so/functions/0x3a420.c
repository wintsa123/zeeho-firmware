// 功能：析构 LevelEstimatorImpl 对象。
// 名称：~LevelEstimatorImpl
// 地址：0x3a420
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::~LevelEstimatorImpl() */

LevelEstimatorImpl * __thiscall
webrtc::LevelEstimatorImpl::~LevelEstimatorImpl(LevelEstimatorImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005b9f8;
  *(undefined ***)(this + 4) = &PTR__LevelEstimatorImpl_0005ba30;
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
