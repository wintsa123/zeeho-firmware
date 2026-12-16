// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x5a66a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QVector<QPointF>::~QVector() */

QVector<QPointF> * __thiscall QVector<QPointF>::~QVector(QVector<QPointF> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QTypedArrayData<QPointF>::deallocate(*(QArrayData **)this);
  }
  return this;
}
