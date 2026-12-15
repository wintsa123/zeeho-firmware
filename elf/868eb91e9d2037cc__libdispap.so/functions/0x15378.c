// 功能：析构 SPDispControlImpl 对象。
// 名称：~SPDispControlImpl
// 地址：0x15378
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::~SPDispControlImpl() */

SPDispControlImpl * __thiscall
dispctrl::SPDispControlImpl::~SPDispControlImpl(SPDispControlImpl *this)

{
  ~SPDispControlImpl(this);
  operator_delete(this,8);
  return this;
}
