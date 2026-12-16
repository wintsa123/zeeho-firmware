// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0xee136
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<DrawRadar>::~QSharedPointer() */

QSharedPointer<DrawRadar> * __thiscall
QSharedPointer<DrawRadar>::~QSharedPointer(QSharedPointer<DrawRadar> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_000ee0e0();
  }
  return this;
}
