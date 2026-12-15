// 功能：析构 QAbstractEventDispatcher 对象。
// 名称：~QAbstractEventDispatcher
// 地址：0x415989e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::~QAbstractEventDispatcher() */

QAbstractEventDispatcher * __thiscall
QAbstractEventDispatcher::~QAbstractEventDispatcher(QAbstractEventDispatcher *this)

{
  *(undefined ***)this = &PTR_metaObject_41789040;
  QObject::~QObject((QObject *)this);
  return this;
}
