// 功能：析构 GainControlImpl 对象。
// 名称：~GainControlImpl
// 地址：0x39ac6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::~GainControlImpl() */

GainControlImpl * __thiscall webrtc::GainControlImpl::~GainControlImpl(GainControlImpl *this)

{
  ~GainControlImpl(this);
  operator_delete(this,0x50);
  return this;
}
