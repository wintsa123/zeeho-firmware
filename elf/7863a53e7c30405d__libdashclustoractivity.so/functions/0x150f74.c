// 功能：QList<DeviceListItemData*>::detach：引用计数大于 1 时分离列表，用 FUN_001503d4 复制指针区间并释放旧共享数据。
// 名称：detach
// 地址：0x150f74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::detach() */

void __thiscall QList<DeviceListItemData*>::detach(QList<DeviceListItemData*> *this)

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
    FUN_001503d4(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 puVar2 + uVar1 + 4);
    iVar3 = QtPrivate::RefCount::deref(this_00);
    if (iVar3 == 0) {
      QListData::dispose((Data *)this_00);
      return;
    }
  }
  return;
}
