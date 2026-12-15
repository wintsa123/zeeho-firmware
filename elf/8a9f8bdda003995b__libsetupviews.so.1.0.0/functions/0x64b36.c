// 功能：析构 QString 对象。
// 名称：~QString
// 地址：0x64b36
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::~QString() */

QString * __thiscall QString::~QString(QString *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)this,2,4);
  }
  return this;
}
