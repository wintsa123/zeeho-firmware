// 功能：构造 LevelEstimatorImpl 对象。
// 名称：LevelEstimatorImpl
// 地址：0x3a636
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::LevelEstimatorImpl(webrtc::AudioProcessingImpl const*) */

LevelEstimatorImpl * __thiscall
webrtc::LevelEstimatorImpl::LevelEstimatorImpl
          (LevelEstimatorImpl *this,AudioProcessingImpl *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_0005b9bc;
  ProcessingComponent::ProcessingComponent((ProcessingComponent *)(this + 4),param_1);
  *(AudioProcessingImpl **)(this + 0x20) = param_1;
  *(undefined ***)this = &PTR_Enable_0005b9f8;
  *(undefined ***)(this + 4) = &PTR__LevelEstimatorImpl_0005ba30;
  return this;
}
