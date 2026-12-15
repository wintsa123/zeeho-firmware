// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41fa30b0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SysEvent>::~QSharedPointer() */

QSharedPointer<SysEvent> * __thiscall
QSharedPointer<SysEvent>::~QSharedPointer(QSharedPointer<SysEvent> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa2f3c();
  }
  return this;
}
