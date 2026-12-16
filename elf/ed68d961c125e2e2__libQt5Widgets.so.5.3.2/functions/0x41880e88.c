// 功能：实现 mask：处理相关业务逻辑；调用 QWidget::mask、QRegion::QRegion，根据条件分支处理，返回处理结果。
// 名称：mask
// 地址：0x41880e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mask() const */

void QWidget::mask(void)

{
  QRegion *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if (iVar1 == 0) {
    QRegion::QRegion(in_r0);
  }
  else {
    QRegion::QRegion(in_r0,(QRegion *)(iVar1 + 0x20));
  }
  return;
}
