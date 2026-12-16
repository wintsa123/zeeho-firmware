// 功能：通过过程链接表转发对 ComMessage::~ComMessage 的调用。
// 名称：~ComMessage
// 地址：0x41e92048
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall ComMessage::~ComMessage(ComMessage *this)

{
  ~ComMessage(this);
  return;
}
