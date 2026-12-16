// 功能：析构 TimeSetting 对象。
// 名称：~TimeSetting
// 地址：0x184488
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::~TimeSetting() */

TimeSetting * __thiscall TimeSetting::~TimeSetting(TimeSetting *this)

{
  *(undefined ***)this = &PTR_metaObject_0212dc68;
  *(undefined **)(this + 8) = &DAT_0212ddac;
  QString::~QString((QString *)(this + 0x98));
  QString::~QString((QString *)(this + 0x94));
  QString::~QString((QString *)(this + 0x90));
  QString::~QString((QString *)(this + 0x8c));
  QString::~QString((QString *)(this + 0x88));
  QString::~QString((QString *)(this + 0x84));
  QString::~QString((QString *)(this + 0x80));
  QString::~QString((QString *)(this + 0x7c));
  QString::~QString((QString *)(this + 0x78));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
