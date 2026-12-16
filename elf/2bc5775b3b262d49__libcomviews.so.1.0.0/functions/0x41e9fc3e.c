// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x41e9fc3e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<unsigned int>::~QVector() */

QVector<unsigned_int> * __thiscall QVector<unsigned_int>::~QVector(QVector<unsigned_int> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,4,4);
  }
  return this;
}
