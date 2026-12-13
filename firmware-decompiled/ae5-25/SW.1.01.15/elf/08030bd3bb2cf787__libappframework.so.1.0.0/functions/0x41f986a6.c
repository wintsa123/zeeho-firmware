// 功能：析构 QByteArray 对象。
// 名称：~QByteArray
// 地址：0x41f986a6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QByteArray::~QByteArray() */

QByteArray * __thiscall QByteArray::~QByteArray(QByteArray *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,1,4);
  }
  return this;
}
