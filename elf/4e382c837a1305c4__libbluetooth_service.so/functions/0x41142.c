// 功能：析构 BpBlueToothCallbackImpl 对象。
// 名称：~BpBlueToothCallbackImpl
// 地址：0x41142
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl() */

BpBlueToothCallbackImpl * __thiscall
spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this)

{
  ~BpBlueToothCallbackImpl(this);
  operator_delete(this,0x1c);
  return this;
}
