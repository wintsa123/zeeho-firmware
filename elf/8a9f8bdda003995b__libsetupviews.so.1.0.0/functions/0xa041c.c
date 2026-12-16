// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0xa041c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<SmartPhoneManager::SPhoneType>::~QList() */

QList<SmartPhoneManager::SPhoneType> * __thiscall
QList<SmartPhoneManager::SPhoneType>::~QList(QList<SmartPhoneManager::SPhoneType> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_000a00c0(*(undefined4 *)this);
  }
  return this;
}
