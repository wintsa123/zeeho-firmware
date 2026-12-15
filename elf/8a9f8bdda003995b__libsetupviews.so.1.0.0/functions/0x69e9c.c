// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x69e9c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupOnoffItem>::~QSharedPointer() */

QSharedPointer<SetupOnoffItem> * __thiscall
QSharedPointer<SetupOnoffItem>::~QSharedPointer(QSharedPointer<SetupOnoffItem> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00069e36();
  }
  return this;
}
