// 功能：SetupItem::getSubItems：返回子项列表共享指针并递增引用计数。
// 名称：getSubItems
// 地址：0x64af0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::getSubItems() */

void SetupItem::getSubItems(void)

{
  undefined4 *in_r0;
  int in_r1;
  int iVar1;

  *in_r0 = *(undefined4 *)(in_r1 + 4);
  iVar1 = *(int *)(in_r1 + 8);
  in_r0[1] = iVar1;
  if (iVar1 != 0) {
    FUN_00064ab8(in_r0 + 1);
  }
  return;
}
