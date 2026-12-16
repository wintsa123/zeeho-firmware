// 功能：QList<RideDataInfo::InfoType>::detach_helper：分离共享数据块并 node_copy 全部信息类型节点，旧块引用归零时调用 FUN_0012ac26 释放。
// 名称：detach_helper
// 地址：0x12b3a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideDataInfo::InfoType>::detach_helper(int) */

void QList<RideDataInfo::InfoType>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<RideDataInfo::InfoType> *)param_1,
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_0012ac26(this);
    return;
  }
  return;
}
