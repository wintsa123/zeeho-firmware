// 功能：析构 OALWorkItem 对象。
// 名称：~OALWorkItem
// 地址：0x531d8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkItem::~OALWorkItem() */

OALWorkItem * __thiscall OALWorkItem::~OALWorkItem(OALWorkItem *this)

{
  ~OALWorkItem(this);
  operator_delete(this);
  return this;
}
