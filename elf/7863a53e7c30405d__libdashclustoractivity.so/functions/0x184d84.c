// 功能：析构 SystemInfo 对象。
// 名称：~SystemInfo
// 地址：0x184d84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::~SystemInfo() */

SystemInfo * __thiscall SystemInfo::~SystemInfo(SystemInfo *this)

{
  SystemInfo *this_00;

  this_00 = this + 0xd0;
  *(undefined ***)this = &PTR_metaObject_0212e294;
  *(undefined **)(this + 8) = &DAT_0212e3d8;
  QList<QString>::~QList((QList<QString> *)(this + 0xd8));
  QList<QString>::~QList((QList<QString> *)(this + 0xd4));
  while (this_00 != this + 0xac) {
    this_00 = this_00 + -4;
    QString::~QString((QString *)this_00);
  }
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
