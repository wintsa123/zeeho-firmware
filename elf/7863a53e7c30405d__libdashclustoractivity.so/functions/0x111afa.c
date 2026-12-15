// 功能：QList<QLabel*>::detach_helper_grow：写时复制扩容并腾出插入位置，分两段搬移节点，旧共享块引用归零时释放。
// 名称：detach_helper_grow
// 地址：0x111afa
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QLabel*>::detach_helper_grow(int, int) */

int __thiscall QList<QLabel*>::detach_helper_grow(QList<QLabel*> *this,int param_1,int param_2)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  QList<QLabel*> *pQVar4;
  int local_1c;
  int iStack_18;

  iVar3 = *(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4;
  pQVar4 = this;
  local_1c = param_1;
  iStack_18 = param_2;
  this_00 = (RefCount *)QListData::detach_grow((int *)this,(int)&local_1c);
  iVar2 = *(int *)this + 0x10;
  iVar1 = *(int *)(*(int *)this + 8);
  FUN_001116a4(iVar2 + iVar1 * 4,iVar2 + (local_1c + iVar1) * 4,iVar3,iVar2,pQVar4);
  iVar1 = *(int *)this;
  FUN_001116a4(iVar1 + 0x10 + (param_2 + local_1c + *(int *)(iVar1 + 8)) * 4,
               iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,iVar3 + local_1c * 4);
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    QListData::dispose((Data *)this_00);
  }
  return *(int *)this + 0x10 + (local_1c + *(int *)(*(int *)this + 8)) * 4;
}
