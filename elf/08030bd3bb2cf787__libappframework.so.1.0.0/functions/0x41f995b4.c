// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41f995b4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<QPluginLoader> >::~QMap() */

QMap<QString,QSharedPointer<QPluginLoader>> * __thiscall
QMap<QString,QSharedPointer<QPluginLoader>>::~QMap
          (QMap<QString,QSharedPointer<QPluginLoader>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<QPluginLoader>>::destroy
              (*(QMapData<QString,QSharedPointer<QPluginLoader>> **)this);
  }
  return this;
}
