// 功能：析构 RecordWorkItem 对象。
// 名称：~RecordWorkItem
// 地址：0x5d180
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RecordWorkItem::~RecordWorkItem() */

RecordWorkItem * __thiscall RecordWorkItem::~RecordWorkItem(RecordWorkItem *this)

{
  ~RecordWorkItem(this);
  operator_delete(this);
  return this;
}
