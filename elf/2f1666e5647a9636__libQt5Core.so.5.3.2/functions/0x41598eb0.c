// 功能：析构 QAbstractNativeEventFilter 对象。
// 名称：~QAbstractNativeEventFilter
// 地址：0x41598eb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractNativeEventFilter::~QAbstractNativeEventFilter() */

QAbstractNativeEventFilter * __thiscall
QAbstractNativeEventFilter::~QAbstractNativeEventFilter(QAbstractNativeEventFilter *this)

{
  ~QAbstractNativeEventFilter(this);
  operator_delete(this);
  return this;
}
