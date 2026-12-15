// 功能：析构 SPPlatformControlImpl 对象。
// 名称：~SPPlatformControlImpl
// 地址：0x16d78
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::~SPPlatformControlImpl() */

SPPlatformControlImpl * __thiscall
spplfctrl::SPPlatformControlImpl::~SPPlatformControlImpl(SPPlatformControlImpl *this)

{
  ~SPPlatformControlImpl(this);
  operator_delete(this,0x14);
  return this;
}
