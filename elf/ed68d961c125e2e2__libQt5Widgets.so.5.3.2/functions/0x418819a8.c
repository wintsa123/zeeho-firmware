// 功能：读取 QWidget 的y 坐标。
// 名称：y
// 地址：0x418819a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::y() const */

int QWidget::y(void)

{
  int in_r0;
  int in_r1;
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(*(int *)(in_r0 + 0x14) + 8);
  iVar2 = *(int *)(*(int *)(in_r0 + 0x14) + 0x14);
  if (((int)(uVar1 << 0x1f) < 0) && ((uVar1 & 0xff) != 9)) {
    QWidgetPrivate::frameStrut();
    iVar2 = iVar2 - in_r1;
  }
  return iVar2;
}
