// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x12ae24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideDataInfo::InfoType>::~QList() */

QList<RideDataInfo::InfoType> * __thiscall
QList<RideDataInfo::InfoType>::~QList(QList<RideDataInfo::InfoType> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0012ac26(*(undefined4 *)this);
  }
  return this;
}
