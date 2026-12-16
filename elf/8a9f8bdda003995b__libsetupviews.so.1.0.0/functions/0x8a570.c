// 功能：QList<QRadioButton*> 写时复制扩容：detach 数据块并用 memcpy 搬移前后两段指针，旧块引用归零时 dispose，返回新插入区首地址。
// 名称：detach_helper_grow
// 地址：0x8a570
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QRadioButton*>::detach_helper_grow(int, int) */

int __thiscall
QList<QRadioButton*>::detach_helper_grow(QList<QRadioButton*> *this,int param_1,int param_2)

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
