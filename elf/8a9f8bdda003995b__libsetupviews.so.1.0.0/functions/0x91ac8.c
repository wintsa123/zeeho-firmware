// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x91ac8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<_FilterInfo> >::~QList() */

QList<QSharedPointer<_FilterInfo>> * __thiscall
QList<QSharedPointer<_FilterInfo>>::~QList(QList<QSharedPointer<_FilterInfo>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00091aa6(*(undefined4 *)this);
  }
  return this;
}
