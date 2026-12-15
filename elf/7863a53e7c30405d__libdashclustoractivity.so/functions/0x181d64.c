// 功能：析构 CallInfo 对象。
// 名称：~CallInfo
// 地址：0x181d64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::~CallInfo() */

CallInfo * __thiscall CallInfo::~CallInfo(CallInfo *this)

{
  *(undefined ***)this = &PTR_metaObject_0212bb24;
  *(undefined **)(this + 8) = &DAT_0212bc68;
  QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)(this + 0xc0));
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
