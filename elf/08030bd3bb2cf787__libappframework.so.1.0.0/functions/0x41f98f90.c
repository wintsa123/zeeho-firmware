// 功能：QList<QString>::detach_helper：分离写时复制共享数据，复制 QString 元素数组并递减旧数据引用，必要时销毁旧数据。
// 名称：detach_helper
// 地址：0x41f98f90
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::detach_helper() */

void __thiscall QList<QString>::detach_helper(QList<QString> *this)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  int iVar3;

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
