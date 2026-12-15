// 功能：QList<QString>::detach_helper(int)：调用 QListData::detach 复制列表数据，用 FUN_00040a20 迁移全部 QString 元素并递增引用计数，旧数据引用归零时用 FUN_00040aa2 释放。
// 名称：detach_helper
// 地址：0x41ef8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::detach_helper(int) */

void QList<QString>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar2 + 8);
  this = (RefCount *)QListData::detach(param_1);
  iVar3 = *(int *)param_1;
  FUN_00040a20(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
               iVar2 + 0x10 + iVar1 * 4);
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 == 0) {
    FUN_00040aa2(this);
    return;
  }
  return;
}
