// 功能：构造 NotifyManagerPrivate 对象。
// 名称：NotifyManagerPrivate
// 地址：0x41fa5030
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::NotifyManagerPrivate() */

NotifyManagerPrivate * __thiscall
spappframework::NotifyManagerPrivate::NotifyManagerPrivate(NotifyManagerPrivate *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = operator_new(4);
  *puVar1 = &QListData::shared_null;
  puVar2 = operator_new(0x10);
  puVar2[3] = puVar1;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QList<QSharedPointer<spappframework::Notify>>,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar2 = 1;
  puVar2[1] = 1;
  iVar3 = *(int *)(this + 4);
  *(undefined4 **)this = puVar1;
  *(undefined4 **)(this + 4) = puVar2;
  if (iVar3 != 0) {
    FUN_41fa4fe0();
  }
  return this;
}
