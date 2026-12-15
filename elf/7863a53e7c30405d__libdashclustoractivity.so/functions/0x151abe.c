// 功能：QList<_BtBondedDeviceInfo>::detach_helper：detach 后 node_copy 复制完整节点区间，并释放旧共享数据。
// 名称：detach_helper
// 地址：0x151abe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BtBondedDeviceInfo>::detach_helper(int) */

void QList<_BtBondedDeviceInfo>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<_BtBondedDeviceInfo> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_001503f2(this);
    return;
  }
  return;
}
