// 功能：析构 NotifyEventInfo 对象。
// 名称：~NotifyEventInfo
// 地址：0x41fa4fa4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::~NotifyEventInfo() */

NotifyEventInfo * __thiscall
spappframework::NotifyEventInfo::~NotifyEventInfo(NotifyEventInfo *this)

{
  *(undefined ***)this = &PTR__NotifyEventInfo_41fbd1cc;
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)(this + 0x24));
  EventPrivateData::~EventPrivateData((EventPrivateData *)this);
  return this;
}
