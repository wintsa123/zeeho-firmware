// 功能：析构 QPointer 对象。
// 名称：~QPointer
// 地址：0x1cb56
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QPointer<QObject>::~QPointer() */

QPointer<QObject> * __thiscall QPointer<QObject>::~QPointer(QPointer<QObject> *this)

{
  QWeakPointer<QObject>::~QWeakPointer((QWeakPointer<QObject> *)this);
  return this;
}
