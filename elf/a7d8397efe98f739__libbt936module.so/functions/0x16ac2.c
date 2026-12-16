// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x16ac2
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<BT936Plugin>::~QSharedPointer() */

QSharedPointer<BT936Plugin> * __thiscall
QSharedPointer<BT936Plugin>::~QSharedPointer(QSharedPointer<BT936Plugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00016a52();
  }
  return this;
}
