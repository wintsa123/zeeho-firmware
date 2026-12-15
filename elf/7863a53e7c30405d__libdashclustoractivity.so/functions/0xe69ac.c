// 功能：析构 ActiveLable 对象。
// 名称：~ActiveLable
// 地址：0xe69ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ActiveLable::~ActiveLable() */

ActiveLable * __thiscall ActiveLable::~ActiveLable(ActiveLable *this)

{
  ~ActiveLable(this);
  operator_delete(this,0x18);
  return this;
}
