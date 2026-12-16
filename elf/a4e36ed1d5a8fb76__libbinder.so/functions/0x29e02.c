// 功能：析构 BpBinder 对象。
// 名称：~BpBinder
// 地址：0x29e02
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::~BpBinder() */

BpBinder * __thiscall android::BpBinder::~BpBinder(BpBinder *this)

{
  ~BpBinder(this);
  operator_delete(this,0x50);
  return this;
}
