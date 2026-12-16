// 功能：QPersistentModelIndex：比较两个值是否不同。
// 名称：operator!=
// 地址：0x4157cc18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::TEMPNAMEPLACEHOLDERVALUE(QModelIndex const&) const */

uint __thiscall QPersistentModelIndex::operator!=(QPersistentModelIndex *this,QModelIndex *param_1)

{
  uint uVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  if (*(int *)this == 0) {
    uVar1 = FUN_4157fc0e(param_1,param_1,in_r2,in_r3);
    return uVar1;
  }
  uVar1 = FUN_4157fc28();
  return (uVar1 ^ 1) & 0xff;
}
