// 功能：析构 DashClustorProperty 对象。
// 名称：~DashClustorProperty
// 地址：0xb9498
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorProperty::~DashClustorProperty() */

DashClustorProperty * __thiscall
DashClustorProperty::~DashClustorProperty(DashClustorProperty *this)

{
  ~DashClustorProperty(this);
  operator_delete(this,0x28);
  return this;
}
