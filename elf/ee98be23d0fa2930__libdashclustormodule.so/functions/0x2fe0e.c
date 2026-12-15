// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2fe0e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<BlueToothModule>::~QSharedPointer() */

QSharedPointer<BlueToothModule> * __thiscall
QSharedPointer<BlueToothModule>::~QSharedPointer(QSharedPointer<BlueToothModule> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002fdd8();
  }
  return this;
}
