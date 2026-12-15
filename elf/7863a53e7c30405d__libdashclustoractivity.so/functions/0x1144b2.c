// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x1144b2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<OperatorWidget> >::~QList() */

QList<QSharedPointer<OperatorWidget>> * __thiscall
QList<QSharedPointer<OperatorWidget>>::~QList(QList<QSharedPointer<OperatorWidget>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00114490(*(undefined4 *)this);
  }
  return this;
}
