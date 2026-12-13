// 功能：析构 EventPrivateData 对象。
// 名称：~EventPrivateData
// 地址：0x41f982a0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::~EventPrivateData() */

EventPrivateData * __thiscall EventPrivateData::~EventPrivateData(EventPrivateData *this)

{
  *(undefined ***)this = &PTR__EventPrivateData_41fbcffc;
  QVariant::~QVariant((QVariant *)(this + 8));
  QString::~QString((QString *)(this + 4));
  return this;
}
