// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2bf98
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<SysEvent>::~QSharedPointer() */

QSharedPointer<SysEvent> * __thiscall
QSharedPointer<SysEvent>::~QSharedPointer(QSharedPointer<SysEvent> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002bf72();
  }
  return this;
}
