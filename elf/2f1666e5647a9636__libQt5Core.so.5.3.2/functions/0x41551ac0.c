// 功能：QDir：设置 Sorting。
// 名称：setSorting
// 地址：0x41551ac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::setSorting(QFlags<QDir::SortFlag>) */

void __thiscall QDir::setSorting(QDir *this,undefined4 param_2)

{
  int iVar1;

  FUN_41552b10();
  iVar1 = *(int *)this;
  FUN_415529e2(iVar1);
  FUN_415529a0(iVar1);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}
