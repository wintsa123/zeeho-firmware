// 功能：析构 QString 对象。
// 名称：~QString
// 地址：0x41f9823e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::~QString() */

QString * __thiscall QString::~QString(QString *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = **(int **)this;
  if ((iVar2 == 0) ||
     ((iVar2 != -1 && (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)))) {
    QArrayData::deallocate(*(QArrayData **)this,2,4);
  }
  return this;
}
