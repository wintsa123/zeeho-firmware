// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41f9917a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<spappframework::Module> >::~QMap() */

QMap<QString,QSharedPointer<spappframework::Module>> * __thiscall
QMap<QString,QSharedPointer<spappframework::Module>>::~QMap
          (QMap<QString,QSharedPointer<spappframework::Module>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<spappframework::Module>>::destroy
              (*(QMapData<QString,QSharedPointer<spappframework::Module>> **)this);
  }
  return this;
}
