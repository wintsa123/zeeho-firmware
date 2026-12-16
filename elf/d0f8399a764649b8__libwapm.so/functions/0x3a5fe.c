// 功能：实现 Enable：初始化、分配或创建对象并建立所需关联；调用 webrtc::LevelEstimatorImpl::Enable、AudioProcessingImpl::crit、ProcessingComponent::EnableComponent，返回处理结果。
// 名称：Enable
// 地址：0x3a5fe
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::Enable(bool) */

undefined4 __thiscall webrtc::LevelEstimatorImpl::Enable(LevelEstimatorImpl *this,bool param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  (**(code **)(*piVar1 + 8))();
  uVar2 = ProcessingComponent::EnableComponent((ProcessingComponent *)(this + 4),param_1);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return uVar2;
}
