// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x5ea70
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::~QList() */

QList<WifiControl::WifiStaInfo> * __thiscall
QList<WifiControl::WifiStaInfo>::~QList(QList<WifiControl::WifiStaInfo> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0005e946(*(undefined4 *)this);
  }
  return this;
}
