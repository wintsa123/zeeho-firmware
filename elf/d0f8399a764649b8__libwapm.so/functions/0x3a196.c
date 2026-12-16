// 功能：析构 HighPassFilterImpl 对象。
// 名称：~HighPassFilterImpl
// 地址：0x3a196
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::~HighPassFilterImpl() */

HighPassFilterImpl * __thiscall
webrtc::HighPassFilterImpl::~HighPassFilterImpl(HighPassFilterImpl *this)

{
  ~HighPassFilterImpl(this);
  operator_delete(this,0x24);
  return this;
}
