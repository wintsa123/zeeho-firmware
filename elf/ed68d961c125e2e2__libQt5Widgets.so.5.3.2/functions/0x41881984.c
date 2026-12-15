// 功能：读取 QWidget 的x 坐标。
// 名称：x
// 地址：0x41881984
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::x() const */

int __thiscall QWidget::x(QWidget *this)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(*(int *)(this + 0x14) + 8);
  iVar2 = *(int *)(*(int *)(this + 0x14) + 0x10);
  if (((int)(uVar1 << 0x1f) < 0) && ((uVar1 & 0xff) != 9)) {
    QWidgetPrivate::frameStrut();
    iVar2 = iVar2 - (int)this;
  }
  return iVar2;
}
