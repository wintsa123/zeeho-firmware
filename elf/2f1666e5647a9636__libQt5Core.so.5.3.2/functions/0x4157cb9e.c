// 功能：QPersistentModelIndex：比较两个值是否相等。
// 名称：operator==
// 地址：0x4157cb9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::TEMPNAMEPLACEHOLDERVALUE(QPersistentModelIndex const&) const */

uint __thiscall
QPersistentModelIndex::operator==(QPersistentModelIndex *this,QPersistentModelIndex *param_1)

{
  uint uVar1;

  if ((*(int *)this == 0) || (*(int *)param_1 == 0)) {
    return (uint)(*(int *)this == *(int *)param_1);
  }
  uVar1 = FUN_4157fc28();
  return uVar1;
}
