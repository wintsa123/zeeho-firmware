// 功能：QList<QSharedPointer<Notify>> 写时复制分离：detach 数据后复制有效区间元素到新块，旧数据引用归零时释放。
// 名称：detach_helper
// 地址：0x41fa5452
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<spappframework::Notify> >::detach_helper(int) */

void QList<QSharedPointer<spappframework::Notify>>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<QSharedPointer<spappframework::Notify>> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_41fa5120(this);
    return;
  }
  return;
}
