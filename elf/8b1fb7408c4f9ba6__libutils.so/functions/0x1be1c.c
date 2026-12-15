// 功能：析构 RefBase 对象。
// 名称：~RefBase
// 地址：0x1be1c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::RefBase::~RefBase() */

RefBase * __thiscall android::RefBase::~RefBase(RefBase *this)

{
  ~RefBase(this);
  operator_delete(this,8);
  return this;
}
