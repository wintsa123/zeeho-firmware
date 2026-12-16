// 功能：QList<_ModuleInfo>::detach_helper_grow：分离写时复制列表并在 param_1 位置扩容 param_2，搬移 _ModuleInfo 节点并返回插入位置。
// 名称：detach_helper_grow
// 地址：0x41f9943e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::_ModuleInfo>::detach_helper_grow(int, int) */

int __thiscall
QList<spappframework::_ModuleInfo>::detach_helper_grow
          (QList<spappframework::_ModuleInfo> *this,int param_1,int param_2)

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
    FUN_41f98870(this_00 + *(int *)(this_00 + 8) * 4 + 0x10,
                 this_00 + *(int *)(this_00 + 0xc) * 4 + 0x10);
    QListData::dispose((Data *)this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
