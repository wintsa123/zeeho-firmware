// 功能：实现 adjustedSize：检查条件或比较数据并返回判断结果；调用 QWidgetPrivate::adjustedSize、QWidget::sizePolicy、QLayout::totalHeightForWidth、QApplication::desktop、QWidget::pos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：adjustedSize
// 地址：0x418821e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::adjustedSize() const */

void QWidgetPrivate::adjustedSize(void)

{
  int *in_r0;
  int iVar1;
  uint uVar2;
  QDesktopWidget *this;
  uint uVar3;
  int in_r1;
  QWidget *this_00;
  int iVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  this_00 = *(QWidget **)(in_r1 + 4);
  (**(code **)(*(int *)this_00 + 0x38))();
  if (*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0) {
    iVar1 = *(int *)(in_r1 + 0x50);
    iVar4 = *in_r0;
    if (iVar1 == 0) {
      iVar1 = QWidget::sizePolicy(this_00);
      if (iVar1 << 2 < 0) {
        iVar1 = (**(code **)(*(int *)this_00 + 0x40))(this_00,iVar4);
        in_r0[1] = iVar1;
      }
      uVar3 = QWidget::sizePolicy(this_00);
      if ((uVar3 & 0x200000) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
      if ((int)(uVar3 << 0xe) < 0) {
        uVar2 = uVar2 | 1;
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))(iVar1 + 8);
      if (iVar1 != 0) {
        iVar1 = QLayout::totalHeightForWidth(*(int *)(in_r1 + 0x50));
        in_r0[1] = iVar1;
      }
      uVar2 = (**(code **)(**(int **)(in_r1 + 0x50) + 0x3c))();
    }
    if ((int)(uVar2 << 0x1f) < 0) {
      if (iVar4 < 200) {
        iVar4 = 200;
      }
      *in_r0 = iVar4;
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      iVar1 = in_r0[1];
      if (iVar1 < 100) {
        iVar1 = 100;
      }
      in_r0[1] = iVar1;
    }
    this = (QDesktopWidget *)QApplication::desktop();
    QWidget::pos();
    QDesktopWidget::screenNumber(this,(QPoint *)&local_38);
    QDesktopWidget::screenGeometry((int)&local_30);
    iVar1 = (((local_28 - local_30) + 1) * 2) / 3;
    if (iVar1 < *in_r0) {
      *in_r0 = iVar1;
    }
    else {
      *in_r0 = *in_r0;
    }
    iVar1 = (((local_24 - local_2c) + 1) * 2) / 3;
    if (iVar1 < in_r0[1]) {
      in_r0[1] = iVar1;
    }
    else {
      in_r0[1] = in_r0[1];
    }
    if ((*(int *)(in_r1 + 0x40) != 0) && (iVar1 = *(int *)(*(int *)(in_r1 + 0x40) + 4), iVar1 != 0))
    {
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) | 2;
    }
  }
  if ((*in_r0 < 0) || (in_r0[1] < 0)) {
    QWidget::childrenRect();
    if ((local_28 != local_30 + -1) || (local_24 != local_2c + -1)) {
      FUN_41876a52(&local_38,&local_30);
      *in_r0 = local_38 + local_30 * 2;
      in_r0[1] = local_34 + local_2c * 2;
    }
  }
  return;
}
