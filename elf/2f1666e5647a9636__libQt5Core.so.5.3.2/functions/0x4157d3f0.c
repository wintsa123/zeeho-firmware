// 功能：构造 QPersistentModelIndex 对象。
// 名称：QPersistentModelIndex
// 地址：0x4157d3f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::QPersistentModelIndex(QModelIndex const&) */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::QPersistentModelIndex(QPersistentModelIndex *this,QModelIndex *param_1)

{
  int iVar1;

  *(undefined4 *)this = 0;
  iVar1 = FUN_4157fc0e(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_4157d35c(param_1);
    *(int *)this = iVar1;
    FUN_414d7b82(iVar1 + 0x10);
  }
  return this;
}
