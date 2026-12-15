// 功能：QList<QPixmap>::detach_helper：QListData::detach 写时复制后 node_copy 复制全部节点，旧数据引用归零时 FUN_41fe9e18 释放元素并 QListData::dispose。
// 名称：detach_helper
// 地址：0x41fea2c6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::detach_helper(int) */

void QList<QPixmap>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  node_copy((QList<QPixmap> *)param_1,(Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4),
            (Node *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4),(Node *)(iVar1 + 0x10 + iVar2 * 4));
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_41fe9e18(this + *(int *)(this + 8) * 4 + 0x10,this + *(int *)(this + 0xc) * 4 + 0x10);
    QListData::dispose((Data *)this);
    return;
  }
  return;
}
