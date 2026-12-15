// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x420971fe
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QList<QString>::~QList() */

QList<QString> * __thiscall QList<QString>::~QList(QList<QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_420971d2(*(undefined4 *)this);
  }
  return this;
}
