// 功能：析构 QEvent 对象。
// 名称：~QEvent
// 地址：0x4159c280
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEvent::~QEvent() */

QEvent * __thiscall QEvent::~QEvent(QEvent *this)

{
  *(undefined ***)this = &PTR__QEvent_41787aa0;
  if (((int)((uint)(byte)this[10] << 0x1f) < 0) && (QCoreApplication::self != 0)) {
    QCoreApplicationPrivate::removePostedEvent(this);
  }
  return this;
}
