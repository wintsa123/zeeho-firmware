// 功能：析构 BpBlueToothCallbackImpl 对象。
// 名称：~BpBlueToothCallbackImpl
// 地址：0x41124
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000410ce) */
/* WARNING: Removing unreachable block (ram,0x000410c8) */
/* WARNING: Removing unreachable block (ram,0x000410d8) */
/* spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl() */

BpBlueToothCallbackImpl * __thiscall
spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this)

{
  *(undefined4 *)this = 0x683cc;
  *(undefined4 *)(this + 0x14) = 0x6843c;
  *(undefined4 *)(this + 4) = 0x6840c;
  BpBlueToothCallback::~BpBlueToothCallback((BpBlueToothCallback *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
