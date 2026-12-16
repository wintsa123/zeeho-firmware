// 功能：QList<ActivityInfo_> 写时复制并插入 param_2 个空位：detach_grow 迁移数据并用 node_copy 处理前后段元素，旧数据引用归零时析构元素并释放，返回插入位置。
// 名称：detach_helper_grow
// 地址：0x41f9e7e0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<spappframework::ActivityInfo_>::detach_helper_grow(int, int) */

int __thiscall
QList<spappframework::ActivityInfo_>::detach_helper_grow
          (QList<spappframework::ActivityInfo_> *this,int param_1,int param_2)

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
    FUN_41f9de06(this_00 + *(int *)(this_00 + 8) * 4 + 0x10,
                 this_00 + *(int *)(this_00 + 0xc) * 4 + 0x10);
    QListData::dispose((Data *)this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
