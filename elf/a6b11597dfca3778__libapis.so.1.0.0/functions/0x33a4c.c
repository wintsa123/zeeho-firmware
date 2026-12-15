// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x33a4c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::~QList() */

QList<QString> * __thiscall QList<QString>::~QList(QList<QString> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_00033a20(*(undefined4 *)this);
  }
  return this;
}
