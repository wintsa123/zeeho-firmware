// 功能：析构 RecordWorkItem 对象。
// 名称：~RecordWorkItem
// 地址：0x5d14c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RecordWorkItem::~RecordWorkItem() */

RecordWorkItem * __thiscall RecordWorkItem::~RecordWorkItem(RecordWorkItem *this)

{
  *(undefined ***)this = &PTR__RecordWorkItem_00074d08;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
