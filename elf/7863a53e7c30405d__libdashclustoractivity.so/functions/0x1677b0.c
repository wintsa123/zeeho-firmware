// 功能：QList<BtFoundDeviceInfo> 分离入口：共享计数大于 1 时执行 detach_helper 深拷贝，否则直接返回。
// 名称：detach
// 地址：0x1677b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtFoundDeviceInfo>::detach() */

void __thiscall QList<BtFoundDeviceInfo>::detach(QList<BtFoundDeviceInfo> *this)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;

  if (**(uint **)this < 2) {
    return;
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar3 = *(int *)this;
  node_copy(this,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_00166912(this_00);
    return;
  }
  return;
}
