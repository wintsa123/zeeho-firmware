// 功能：析构 Notify 对象。
// 名称：~Notify
// 地址：0x41fa583c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::~Notify() */

Notify * __thiscall spappframework::Notify::~Notify(Notify *this)

{
  int iVar1;
  QWeakPointer<QObject> *this_00;

  this_00 = (QWeakPointer<QObject> *)(this + 0xc);
  *(undefined ***)this = &PTR_metaObject_41fbd42c;
  iVar1 = QWeakPointer<QObject>::isNull(this_00);
  if (iVar1 == 0) {
    QWeakPointer<QObject>::data(this_00);
    QObject::deleteLater();
  }
  QTimer::~QTimer((QTimer *)(this + 0x14));
  QWeakPointer<QObject>::~QWeakPointer(this_00);
  QObject::~QObject((QObject *)this);
  return this;
}
