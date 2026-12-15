// 功能：实现 normalGeometry：处理相关业务逻辑；调用 QWidget::normalGeometry、isMaximized、isFullScreen、QWidgetPrivate::topData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：normalGeometry
// 地址：0x41880956
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::normalGeometry() const */

void QWidget::normalGeometry(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  QWidget *in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  QWidgetPrivate *this;

  this = *(QWidgetPrivate **)(in_r1 + 4);
  iVar4 = *(int *)(this + 0x40);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0xffffffff;
    in_r0[3] = 0xffffffff;
  }
  else {
    iVar4 = isMaximized(in_r1);
    if ((iVar4 == 0) && (iVar4 = isFullScreen(in_r1), iVar4 == 0)) {
      iVar4 = *(int *)(in_r1 + 0x14);
      uVar1 = *(undefined4 *)(iVar4 + 0x10);
      uVar2 = *(undefined4 *)(iVar4 + 0x14);
      uVar3 = *(undefined4 *)(iVar4 + 0x18);
      uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    }
    else {
      iVar4 = QWidgetPrivate::topData(this);
      uVar1 = *(undefined4 *)(iVar4 + 0x3c);
      uVar2 = *(undefined4 *)(iVar4 + 0x40);
      uVar3 = *(undefined4 *)(iVar4 + 0x44);
      uVar5 = *(undefined4 *)(iVar4 + 0x48);
    }
    *in_r0 = uVar1;
    in_r0[1] = uVar2;
    in_r0[2] = uVar3;
    in_r0[3] = uVar5;
  }
  return;
}
