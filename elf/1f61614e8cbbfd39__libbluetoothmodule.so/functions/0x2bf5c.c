// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x2bf5c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::~QList() */

QList<_BTAddr> * __thiscall QList<_BTAddr>::~QList(QList<_BTAddr> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0002b24e(*(undefined4 *)this);
  }
  return this;
}
