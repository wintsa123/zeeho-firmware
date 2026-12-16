// 功能：析构 EchoControlMobileImpl 对象。
// 名称：~EchoControlMobileImpl
// 地址：0x393a2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::~EchoControlMobileImpl() */

EchoControlMobileImpl * __thiscall
webrtc::EchoControlMobileImpl::~EchoControlMobileImpl(EchoControlMobileImpl *this)

{
  ~EchoControlMobileImpl(this);
  operator_delete(this,0x30);
  return this;
}
