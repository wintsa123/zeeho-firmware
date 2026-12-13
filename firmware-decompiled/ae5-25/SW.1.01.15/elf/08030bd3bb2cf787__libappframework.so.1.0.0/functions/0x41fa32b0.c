// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41fa32b0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<int, QSharedPointer<spappframework::ImplicitRule> >::~QMap() */

QMap<int,QSharedPointer<spappframework::ImplicitRule>> * __thiscall
QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
          (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::destroy
              (*(QMapData<int,QSharedPointer<spappframework::ImplicitRule>> **)this);
  }
  return this;
}
