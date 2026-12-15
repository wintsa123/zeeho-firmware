// 功能：QList<int>::detach_helper_grow()：调用 QListData::detach_grow 分配扩容后的新数据块，用 memcpy 迁移增长位置前后两段 int 元素，旧数据引用归零时 QListData::dispose，返回新增元素位置指针。
// 名称：detach_helper_grow
// 地址：0x41dd8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::detach_helper_grow(int, int) */

int __thiscall QList<int>::detach_helper_grow(QList<int> *this,int param_1,int param_2)

{
  RefCount *this_00;
  void *pvVar1;
  size_t __n;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int local_1c;
  int iStack_18;

  pvVar3 = (void *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  local_1c = param_1;
  iStack_18 = param_2;
  this_00 = (RefCount *)QListData::detach_grow((int *)this,(int)&local_1c);
  pvVar1 = (void *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  if ((pvVar1 != pvVar3) && (0 < local_1c * 4)) {
    memcpy(pvVar1,pvVar3,local_1c * 4);
  }
  iVar4 = *(int *)this;
  pvVar3 = (void *)((int)pvVar3 + local_1c * 4);
  iVar2 = param_2 + local_1c + *(int *)(iVar4 + 8);
  pvVar1 = (void *)(iVar4 + 0x10 + iVar2 * 4);
  if ((pvVar1 != pvVar3) && (__n = *(int *)(iVar4 + 0xc) * 4 + iVar2 * -4, 0 < (int)__n)) {
    memcpy(pvVar1,pvVar3,__n);
  }
  iVar2 = QtPrivate::RefCount::deref(this_00);
  if (iVar2 == 0) {
    QListData::dispose((Data *)this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
