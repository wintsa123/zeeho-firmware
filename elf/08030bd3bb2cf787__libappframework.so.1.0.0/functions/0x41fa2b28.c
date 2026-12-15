// 功能：析构 ActivityProperty 对象。
// 名称：~ActivityProperty
// 地址：0x41fa2b28
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityProperty::~ActivityProperty() */

ActivityProperty * __thiscall
spappframework::ActivityProperty::~ActivityProperty(ActivityProperty *this)

{
  ~ActivityProperty(this);
  operator_delete(this,0x28);
  return this;
}
