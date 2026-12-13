// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41fa33e2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, int>::~QMap() */

QMap<QString,int> * __thiscall QMap<QString,int>::~QMap(QMap<QString,int> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,int>::destroy(*(QMapData<QString,int> **)this);
  }
  return this;
}
