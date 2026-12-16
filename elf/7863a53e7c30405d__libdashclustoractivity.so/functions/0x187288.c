// 功能：析构 MessageCenter 对象。
// 名称：~MessageCenter
// 地址：0x187288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::~MessageCenter() */

MessageCenter * __thiscall MessageCenter::~MessageCenter(MessageCenter *this)

{
  ~MessageCenter(this);
  operator_delete(this,0xb0);
  return this;
}
