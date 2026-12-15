// 功能：析构 EventPrivateData 对象。
// 名称：~EventPrivateData
// 地址：0x41f982c8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::~EventPrivateData() */

EventPrivateData * __thiscall EventPrivateData::~EventPrivateData(EventPrivateData *this)

{
  ~EventPrivateData(this);
  operator_delete(this,0x18);
  return this;
}
