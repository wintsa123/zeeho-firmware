// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x3bc5c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, AdapterPressure>::~QMap() */

QMap<QString,AdapterPressure> * __thiscall
QMap<QString,AdapterPressure>::~QMap(QMap<QString,AdapterPressure> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,AdapterPressure>::destroy(*(QMapData<QString,AdapterPressure> **)this);
  }
  return this;
}
