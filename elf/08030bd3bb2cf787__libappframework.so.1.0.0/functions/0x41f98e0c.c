// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41f98e0c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::~QMap() */

QMap<QString,QVariant> * __thiscall QMap<QString,QVariant>::~QMap(QMap<QString,QVariant> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QVariant>::destroy(*(QMapData<QString,QVariant> **)this);
  }
  return this;
}
