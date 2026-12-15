// 功能：析构 NoiseSuppressionImpl 对象。
// 名称：~NoiseSuppressionImpl
// 地址：0x3a79e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl() */

NoiseSuppressionImpl * __thiscall
webrtc::NoiseSuppressionImpl::~NoiseSuppressionImpl(NoiseSuppressionImpl *this)

{
  ~NoiseSuppressionImpl(this);
  operator_delete(this,0x28);
  return this;
}
