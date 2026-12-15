// 功能：QList<bool>::detach_helper_grow：写时复制插入空位，按插入偏移用 memcpy 搬移前后两段节点，旧共享块引用归零时释放，返回新数据中插入位置的指针。
// 名称：detach_helper_grow
// 地址：0x1224cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<bool>::detach_helper_grow(int, int) */

int __thiscall QList<bool>::detach_helper_grow(QList<bool> *this,int param_1,int param_2)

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
