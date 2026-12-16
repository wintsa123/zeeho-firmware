// 功能：析构 QByteArray 对象。
// 名称：~QByteArray
// 地址：0x14a2e
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QByteArray::~QByteArray() */

QByteArray * __thiscall QByteArray::~QByteArray(QByteArray *this)

{
  char cVar1;

  cVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (cVar1 != '\x01') {
    QTypedArrayData<char>::deallocate(*(QArrayData **)this);
  }
  return this;
}
