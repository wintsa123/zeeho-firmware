// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xfa132
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DashClustorModule>::~QSharedPointer() */

QSharedPointer<DashClustorModule> * __thiscall
QSharedPointer<DashClustorModule>::~QSharedPointer(QSharedPointer<DashClustorModule> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000fa0fc();
  }
  return this;
}
