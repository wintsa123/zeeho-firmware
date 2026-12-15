// 功能：QList：按下标访问元素。
// 名称：operator[]
// 地址：0xf940a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<int>::operator[](int) */

int __thiscall QList<int>::operator[](QList<int> *this,int param_1)

{
  RefCount *this_00;
  uint *__dest;
  uint uVar1;
  size_t __n;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    uVar1 = puVar2[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar3 = *(int *)this;
    __dest = (uint *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
    if ((puVar2 + uVar1 + 4 != __dest) &&
       (__n = *(int *)(iVar3 + 0xc) * 4 + *(int *)(iVar3 + 8) * -4, 0 < (int)__n)) {
      memcpy(__dest,puVar2 + uVar1 + 4,__n);
    }
    iVar3 = QtPrivate::RefCount::deref(this_00);
    if (iVar3 == 0) {
      QListData::dispose((Data *)this_00);
    }
  }
  return *(int *)this + 0x10 + (param_1 + *(int *)(*(int *)this + 8)) * 4;
}
