// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41f99120
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<QStringList> >::~QMap() */

QMap<QString,QSharedPointer<QStringList>> * __thiscall
QMap<QString,QSharedPointer<QStringList>>::~QMap(QMap<QString,QSharedPointer<QStringList>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<QStringList>>::destroy
              (*(QMapData<QString,QSharedPointer<QStringList>> **)this);
  }
  return this;
}
