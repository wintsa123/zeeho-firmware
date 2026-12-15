// 功能：QWidgetPrivate：设置 WindowFlags。
// 名称：setWindowFlags
// 地址：0x4188a184
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowFlags(QFlags<Qt::WindowType>) */

void __thiscall QWidgetPrivate::setWindowFlags(QWidgetPrivate *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  QWidget *this_00;
  QWidgetPrivate *pQVar3;

  this_00 = *(QWidget **)(this + 4);
  uVar2 = *(uint *)(*(int *)(this_00 + 0x14) + 8);
  if (uVar2 != param_2) {
    if ((int)((uVar2 | param_2) << 0x1f) < 0) {
      pQVar3 = this;
      uVar2 = param_2;
      QWidget::pos();
      iVar1 = QWidget::isVisible(this_00);
      QWidget::setParent(this_00,*(undefined4 *)(*(int *)(this_00 + 4) + 8),param_2,
                         *(int *)(this_00 + 4),pQVar3,uVar2);
      if ((-1 < (int)((*(uint *)(*(int *)(this_00 + 0x14) + 8) ^ param_2) << 0x1f)) &&
         ((iVar1 != 0 || (iVar1 = FUN_418739be(this_00,0x2b), iVar1 != 0)))) {
        QWidget::move((QPoint *)this_00);
      }
      adjustQuitOnCloseAttribute(this);
    }
    else {
      *(uint *)(*(int *)(this_00 + 0x14) + 8) = param_2;
    }
  }
  return;
}
