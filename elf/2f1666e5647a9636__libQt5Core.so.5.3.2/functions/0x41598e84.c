// 功能：析构 QAbstractNativeEventFilter 对象。
// 名称：~QAbstractNativeEventFilter
// 地址：0x41598e84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractNativeEventFilter::~QAbstractNativeEventFilter() */

QAbstractNativeEventFilter * __thiscall
QAbstractNativeEventFilter::~QAbstractNativeEventFilter(QAbstractNativeEventFilter *this)

{
  QAbstractEventDispatcher *this_00;

  *(undefined **)this = &DAT_41787a20;
  this_00 = (QAbstractEventDispatcher *)QAbstractEventDispatcher::instance((QThread *)0x0);
  if (this_00 != (QAbstractEventDispatcher *)0x0) {
    QAbstractEventDispatcher::removeNativeEventFilter(this_00,this);
  }
  return this;
}
