// 功能：QList<CCallbacllAdapter<BoardTopBar,void>>::detach_helper：写时复制分离顶栏回调列表，node_copy 全部元素后释放旧数据。
// 名称：detach_helper
// 地址：0x4bb40
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QList<CCallbacllAdapter<BoardTopBar, void> >::detach_helper(int) */

void QList<CCallbacllAdapter<BoardTopBar,void>>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<CCallbacllAdapter<BoardTopBar,void>> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0004aa16(this);
    return;
  }
  return;
}
