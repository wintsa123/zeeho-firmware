// 功能：QList<CCallbacllAdapter<BoardBottomBar,void>> 分离：QListData::detach + node_copy + deref，引用归零调 0x169e80。
// 名称：detach_helper
// 地址：0x16a85c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<BoardBottomBar, void> >::detach_helper(int) */

void QList<CCallbacllAdapter<BoardBottomBar,void>>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<CCallbacllAdapter<BoardBottomBar,void>> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_00169e80(this);
    return;
  }
  return;
}
