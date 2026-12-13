// 功能：功能未能确认；可见对 QListData::detach、QtPrivate::RefCount::deref 的调用。
// 名称：detach
// 地址：0x41f98fd4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::detach() */

void __thiscall QList<QString>::detach(QList<QString> *this)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;

  if (**(uint **)this < 2) {
    return;
  }
  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + 8);
  this_00 = (RefCount *)QListData::detach((int)this);
  iVar3 = *(int *)this;
  FUN_41f98636(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
               iVar2 + 0x10 + iVar1 * 4);
  iVar1 = QtPrivate::RefCount::deref(this_00);
  if (iVar1 == 0) {
    FUN_41f9880c(this_00);
    return;
  }
  return;
}
