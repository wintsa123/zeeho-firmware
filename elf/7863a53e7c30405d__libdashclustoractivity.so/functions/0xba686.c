// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0xba686
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPointF>::~QVector() */

QVector<QPointF> * __thiscall QVector<QPointF>::~QVector(QVector<QPointF> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,8,4);
  }
  return this;
}
