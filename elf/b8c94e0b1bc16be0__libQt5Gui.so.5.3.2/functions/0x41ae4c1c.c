// 功能：实现 baseSize：检查条件或比较数据并返回判断结果；调用 QWindow::baseSize，返回处理结果。
// 名称：baseSize
// 地址：0x41ae4c1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::baseSize() const */

void QWindow::baseSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xa8);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0xa4);
  in_r0[1] = uVar1;
  return;
}
