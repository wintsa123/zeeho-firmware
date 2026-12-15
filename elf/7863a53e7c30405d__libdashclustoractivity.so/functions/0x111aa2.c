// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x111aa2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<LineElement>::~QVector() */

QVector<LineElement> * __thiscall QVector<LineElement>::~QVector(QVector<LineElement> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,0x10,4);
  }
  return this;
}
