// 功能：通过过程链接表转发对 testing::Message::Message 的调用。
// 名称：Message
// 地址：0x958cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::Message::Message(Message *this,Message *param_1)

{
  Message(this,param_1);
  return;
}
