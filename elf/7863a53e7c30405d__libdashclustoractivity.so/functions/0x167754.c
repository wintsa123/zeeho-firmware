// 功能：QList<BtFoundDeviceInfo> 写时分离：调用 QListData::detach 并深拷贝节点，旧引用计数归零时调用 0x166912 释放旧数组。
// 名称：detach_helper
// 地址：0x167754
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtFoundDeviceInfo>::detach_helper(int) */

void QList<BtFoundDeviceInfo>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<BtFoundDeviceInfo> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_00166912(this);
    return;
  }
  return;
}
