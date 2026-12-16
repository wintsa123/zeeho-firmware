// 功能：析构 ActiveLable 对象。
// 名称：~ActiveLable
// 地址：0x528c4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveLable::~ActiveLable() */

ActiveLable * __thiscall ActiveLable::~ActiveLable(ActiveLable *this)

{
  ~ActiveLable(this);
  operator_delete(this);
  return this;
}
