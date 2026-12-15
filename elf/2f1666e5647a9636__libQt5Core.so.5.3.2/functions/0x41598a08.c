// 功能：析构 QAbstractEventDispatcher 对象。
// 名称：~QAbstractEventDispatcher
// 地址：0x41598a08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::~QAbstractEventDispatcher() */

QAbstractEventDispatcher * __thiscall
QAbstractEventDispatcher::~QAbstractEventDispatcher(QAbstractEventDispatcher *this)

{
  ~QAbstractEventDispatcher(this);
  operator_delete(this);
  return this;
}
