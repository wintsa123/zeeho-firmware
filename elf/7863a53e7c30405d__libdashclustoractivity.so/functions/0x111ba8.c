// 功能：QList<QLabel*> 写时复制 detach：共享引用大于 1 时分离数据块并复制全部节点，旧块引用归零时释放。
// 名称：detach
// 地址：0x111ba8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QLabel*>::detach() */

void __thiscall QList<QLabel*>::detach(QList<QLabel*> *this)

{
  RefCount *this_00;
  uint uVar1;
  uint *puVar2;
  int iVar3;

  puVar2 = *(uint **)this;
  if (1 < *puVar2) {
    uVar1 = puVar2[2];
    this_00 = (RefCount *)QListData::detach((int)this);
    iVar3 = *(int *)this;
    FUN_001116a4(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 puVar2 + uVar1 + 4);
    iVar3 = QtPrivate::RefCount::deref(this_00);
    if (iVar3 == 0) {
      QListData::dispose((Data *)this_00);
      return;
    }
  }
  return;
}
