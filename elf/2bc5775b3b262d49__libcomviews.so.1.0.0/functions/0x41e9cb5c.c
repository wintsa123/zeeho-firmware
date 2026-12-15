// 功能：析构 ComMessage 对象。
// 名称：~ComMessage
// 地址：0x41e9cb5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComMessage::~ComMessage() */

ComMessage * __thiscall ComMessage::~ComMessage(ComMessage *this)

{
  ~ComMessage(this);
  operator_delete(this,0x1c);
  return this;
}
