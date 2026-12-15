// 功能：QList<QString>::detach_helper_grow：调用 QListData::detach_grow 为在指定位置插入腾空间，随后把原有 QString 指针分两段搬移到新位置并对每个元素 ref，递减旧共享数据并归零时析构，返回新插入区域首地址。
// 名称：detach_helper_grow
// 地址：0x4212c39c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::detach_helper_grow(int, int) */

int __thiscall QList<QString>::detach_helper_grow(QList<QString> *this,int param_1,int param_2)

{
  RefCount *this_00;
  RefCount *pRVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_24;

  iVar4 = *(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4;
  local_24 = param_1;
  this_00 = (RefCount *)QListData::detach_grow((int *)this,(int)&local_24);
  puVar7 = (undefined4 *)(iVar4 + -4);
  iVar3 = *(int *)this + 0x10;
  iVar2 = *(int *)(*(int *)this + 8);
  iVar5 = iVar2 + local_24;
  for (puVar6 = (undefined4 *)(iVar3 + iVar2 * 4); (undefined4 *)(iVar3 + iVar5 * 4) != puVar6;
      puVar6 = puVar6 + 1) {
    puVar7 = puVar7 + 1;
    pRVar1 = (RefCount *)*puVar7;
    *puVar6 = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
  }
  iVar2 = *(int *)this;
  iVar3 = *(int *)(iVar2 + 0xc);
  puVar7 = (undefined4 *)(iVar4 + local_24 * 4 + -4);
  for (puVar6 = (undefined4 *)(iVar2 + 0x10 + (param_2 + local_24 + *(int *)(iVar2 + 8)) * 4);
      (undefined4 *)(iVar2 + 0x10 + iVar3 * 4) != puVar6; puVar6 = puVar6 + 1) {
    puVar7 = puVar7 + 1;
    pRVar1 = (RefCount *)*puVar7;
    *puVar6 = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
  }
  iVar2 = QtPrivate::RefCount::deref(this_00);
  if (iVar2 == 0) {
    FUN_4212c258(this_00);
  }
  return *(int *)this + 0x10 + (local_24 + *(int *)(*(int *)this + 8)) * 4;
}
