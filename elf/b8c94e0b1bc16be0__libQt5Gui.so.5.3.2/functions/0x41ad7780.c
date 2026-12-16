// 功能：实现 childCount：检查条件或比较数据并返回判断结果；调用 QAccessibleApplication::childCount、FUN_41ad76e4、FUN_41ad784e，返回处理结果。
// 名称：childCount
// 地址：0x41ad7780
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::childCount() const */

int QAccessibleApplication::childCount(void)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int local_14 [2];

  local_14[0] = in_r1;
  FUN_41ad76e4(local_14);
  iVar1 = *(int *)(local_14[0] + 8);
  iVar2 = *(int *)(local_14[0] + 0xc);
  FUN_41ad784e(local_14);
  return iVar2 - iVar1;
}
