// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x1449c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<BlueToothModulePlugin>::~QSharedPointer() */

QSharedPointer<BlueToothModulePlugin> * __thiscall
QSharedPointer<BlueToothModulePlugin>::~QSharedPointer(QSharedPointer<BlueToothModulePlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_00014456();
  }
  return this;
}
