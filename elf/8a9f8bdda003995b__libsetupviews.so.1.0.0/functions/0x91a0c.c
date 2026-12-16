// 功能：QList<int>::first：若数据块被共享则先 detach 并 memcpy 搬移元素，返回列表首元素地址。
// 名称：first
// 地址：0x91a0c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::first() */

int QList<int>::first(void)

{
  int *in_r0;
  RefCount *this;
  int iVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)*in_r0;
  if (1 < *puVar2) {
    uVar3 = puVar2[2];
    this = (RefCount *)QListData::detach((int)in_r0);
    iVar1 = *in_r0;
    FUN_0008f73a(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 puVar2 + uVar3 + 4);
    iVar1 = QtPrivate::RefCount::deref(this);
    if (iVar1 == 0) {
      QListData::dispose((Data *)this);
    }
  }
  return *in_r0 + 0x10 + *(int *)(*in_r0 + 8) * 4;
}
