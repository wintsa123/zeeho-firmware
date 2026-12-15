// 功能：实现 iconSize：检查条件或比较数据并返回判断结果；调用 QToolBar::iconSize，返回处理结果。
// 名称：iconSize
// 地址：0x41900884
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::iconSize() const */

void QToolBar::iconSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x114);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x110);
  in_r0[1] = uVar1;
  return;
}
