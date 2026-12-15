// 功能：析构 Music 对象。
// 名称：~Music
// 地址：0x11e2b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::~Music() */

Music * __thiscall Music::~Music(Music *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b798;
  *(undefined **)(this + 8) = &DAT_0212b8dc;
  if (*(void **)(this + 0x80) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x80),1);
  }
  QString::~QString((QString *)(this + 0x9c));
  QString::~QString((QString *)(this + 0x78));
  QString::~QString((QString *)(this + 0x74));
  QString::~QString((QString *)(this + 0x70));
  QString::~QString((QString *)(this + 0x6c));
  QString::~QString((QString *)(this + 0x68));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
