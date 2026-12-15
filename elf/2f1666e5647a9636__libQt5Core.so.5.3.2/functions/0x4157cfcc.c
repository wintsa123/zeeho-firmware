// 功能：构造 QPersistentModelIndex 对象。
// 名称：QPersistentModelIndex
// 地址：0x4157cfcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::QPersistentModelIndex(QPersistentModelIndex const&) */

QPersistentModelIndex * __thiscall
QPersistentModelIndex::QPersistentModelIndex
          (QPersistentModelIndex *this,QPersistentModelIndex *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414d7b82(iVar1 + 0x10);
  }
  return this;
}
