// 功能：析构 QByteArray 对象。
// 名称：~QByteArray
// 地址：0x1ca8a
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QByteArray::~QByteArray() */

QByteArray * __thiscall QByteArray::~QByteArray(QByteArray *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = **(int **)this;
  if ((iVar2 == 0) ||
     ((iVar2 != -1 && (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)))) {
    QArrayData::deallocate(*(QArrayData **)this,1,4);
  }
  return this;
}
