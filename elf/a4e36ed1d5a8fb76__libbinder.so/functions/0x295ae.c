// 功能：析构 BpRefBase 对象。
// 名称：~BpRefBase
// 地址：0x295ae
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpRefBase::~BpRefBase() */

BpRefBase * __thiscall android::BpRefBase::~BpRefBase(BpRefBase *this)

{
  ~BpRefBase(this);
  operator_delete(this,0x18);
  return this;
}
