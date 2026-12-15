// 功能：析构 QVector 对象。
// 名称：~QVector
// 地址：0x31b8c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QVector<unsigned char>::~QVector() */

QVector<unsigned_char> * __thiscall QVector<unsigned_char>::~QVector(QVector<unsigned_char> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QTypedArrayData<unsigned_char>::deallocate(*(QArrayData **)this);
  }
  return this;
}
