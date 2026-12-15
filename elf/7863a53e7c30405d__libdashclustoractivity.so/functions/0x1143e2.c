// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x1143e2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OperatorWidget>::~QSharedPointer() */

QSharedPointer<OperatorWidget> * __thiscall
QSharedPointer<OperatorWidget>::~QSharedPointer(QSharedPointer<OperatorWidget> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_001143bc();
  }
  return this;
}
