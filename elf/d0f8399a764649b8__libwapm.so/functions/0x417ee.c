// 功能：析构 ListItem 对象。
// 名称：~ListItem
// 地址：0x417ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListItem::~ListItem() */

ListItem * __thiscall webrtc::ListItem::~ListItem(ListItem *this)

{
  ~ListItem(this);
  operator_delete(this,0x14);
  return this;
}
