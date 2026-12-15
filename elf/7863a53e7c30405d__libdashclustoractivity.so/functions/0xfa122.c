// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xfa122
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorPlugin>::~QSharedPointer() */

QSharedPointer<DashClustorPlugin> * __thiscall
QSharedPointer<DashClustorPlugin>::~QSharedPointer(QSharedPointer<DashClustorPlugin> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000fa0fc();
  }
  return this;
}
