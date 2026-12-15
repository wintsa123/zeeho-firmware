// 功能：QList<spappframework::ImplicitRule>::detach_helper：写时复制分离列表，把全部元素 node_copy 到新数组后递减旧数据引用计数。
// 名称：detach_helper
// 地址：0x49728
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<spappframework::ImplicitRule>::detach_helper(int) */

void QList<spappframework::ImplicitRule>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<spappframework::ImplicitRule> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0004936a(this);
    return;
  }
  return;
}
