// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x392c6
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<BT936Plugin>::~QSharedPointer() */

QSharedPointer<BT936Plugin> * __thiscall
QSharedPointer<BT936Plugin>::~QSharedPointer(QSharedPointer<BT936Plugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000392a0();
  }
  return this;
}
