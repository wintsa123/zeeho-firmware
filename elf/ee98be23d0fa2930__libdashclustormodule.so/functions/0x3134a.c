// 功能：析构 Api_BtPhone 对象。
// 名称：~Api_BtPhone
// 地址：0x3134a
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::~Api_BtPhone() */

Api_BtPhone * __thiscall Api_BtPhone::~Api_BtPhone(Api_BtPhone *this)

{
  ~Api_BtPhone(this);
  operator_delete(this,0x50c);
  return this;
}
