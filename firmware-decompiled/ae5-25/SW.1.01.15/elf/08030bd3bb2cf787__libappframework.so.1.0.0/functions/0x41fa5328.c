// 功能：QList<QSharedPointer<Notify>> 写时复制并插入空位：detach_grow 分配空间后用 node_copy 搬移前后段共享指针元素，旧数据引用归零时释放。
// 名称：detach_helper_grow
// 地址：0x41fa5328
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<spappframework::Notify> >::detach_helper_grow(int, int) */

int __thiscall
QList<QSharedPointer<spappframework::Notify>>::detach_helper_grow
          (QList<QSharedPointer<spappframework::Notify>> *this,int param_1,int param_2)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  Node *pNVar3;
  int local_1c;
  int iStack_18;

  pNVar3 = (Node *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  local_1c = param_1;
  iStack_18 = param_2;
  this_00 = (RefCount *)QListData::detach_grow((int *)this,(int)&local_1c);
  iVar2 = *(int *)this + 0x10;
  iVar1 = *(int *)(*(int *)this + 8);
  node_copy(this,(Node *)(iVar2 + iVar1 * 4),(Node *)(iVar2 + (local_1c + iVar1) * 4),pNVar3);
  iVar1 = *(int *)this;
  node_copy(this,(Node *)(iVar1 + 0x10 + (param_2 + local_1c + *(int *)(iVar1 + 8)) * 4),
            (Node *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4),pNVar3 + local_1c * 4);
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_41fa5120(this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
