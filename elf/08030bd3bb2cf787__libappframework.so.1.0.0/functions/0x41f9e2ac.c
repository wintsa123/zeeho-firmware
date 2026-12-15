// 功能：构造 QForeachContainer 对象。
// 名称：QForeachContainer
// 地址：0x41f9e2ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QForeachContainer<QHash<QString, QSharedPointer<spappframework::Activity> >
   >::QForeachContainer(QHash<QString, QSharedPointer<spappframework::Activity> > const&) */

QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> * __thiscall
QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::QForeachContainer
          (QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> *this,
          QHash *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  QtPrivate::RefCount::ref((RefCount *)(iVar1 + 8));
  if (-1 < (int)((uint)*(byte *)(*(int *)this + 0x20) << 0x1f)) {
    QHash<QString,QSharedPointer<spappframework::Activity>>::detach
              ((QHash<QString,QSharedPointer<spappframework::Activity>> *)this);
  }
  iVar1 = *(int *)this;
  iVar3 = 0;
  *(undefined4 *)(this + 4) = 0;
  do {
    if (iVar3 == *(int *)(iVar1 + 0x18)) {
      iVar2 = iVar1;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + -4 + iVar3 * 4);
  } while (iVar1 == iVar2);
  *(int *)(this + 8) = iVar2;
  *(int *)(this + 0xc) = iVar1;
  return this;
}
