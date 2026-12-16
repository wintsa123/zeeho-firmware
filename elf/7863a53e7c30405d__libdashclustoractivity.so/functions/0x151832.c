// 功能：QList<_BTAddr>::detach：引用计数大于 1 时 detach 并 node_copy 复制节点，随后释放旧数据。
// 名称：detach
// 地址：0x151832
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<_BTAddr>::detach() */

void __thiscall QList<_BTAddr>::detach(QList<_BTAddr> *this)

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
    FUN_00150482(this_00);
    return;
  }
  return;
}
