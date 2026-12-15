// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessing::Create、operator_new、AudioProcessingImpl::AudioProcessingImpl、AudioProcessingImpl::Initialize，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x38aac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessing::Create(int) */

AudioProcessingImpl * webrtc::AudioProcessing::Create(int param_1)

{
  AudioProcessingImpl *this;
  int iVar1;
  AudioProcessingImpl *pAVar2;

  this = operator_new(0x5c);
  AudioProcessingImpl::AudioProcessingImpl(this,param_1);
  iVar1 = AudioProcessingImpl::Initialize();
  pAVar2 = this;
  if (iVar1 != 0) {
    pAVar2 = (AudioProcessingImpl *)0x0;
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return pAVar2;
}
