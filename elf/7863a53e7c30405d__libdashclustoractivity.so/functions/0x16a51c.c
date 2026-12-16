// 功能：QList<CCallbacllAdapter<DashTheme04,void>> 分离：QListData::detach 后深拷贝节点，旧数据引用归零时调 0x169e4e 释放。
// 名称：detach_helper
// 地址：0x16a51c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<DashTheme04, void> >::detach_helper(int) */

void QList<CCallbacllAdapter<DashTheme04,void>>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<CCallbacllAdapter<DashTheme04,void>> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_00169e4e(this);
    return;
  }
  return;
}
