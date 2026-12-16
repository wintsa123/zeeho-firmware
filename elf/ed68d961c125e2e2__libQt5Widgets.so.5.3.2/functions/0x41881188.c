// 功能：QWidgetPrivate：更新 IsTranslucent。
// 名称：updateIsTranslucent
// 地址：0x41881188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateIsTranslucent() */

void QWidgetPrivate::updateIsTranslucent(void)

{
  int in_r0;
  QSurfaceFormat *pQVar1;
  int iVar2;
  int iVar3;
  QWidget *this;
  QSurfaceFormat aQStack_1c [8];

  this = *(QWidget **)(in_r0 + 4);
  pQVar1 = (QSurfaceFormat *)QWidget::windowHandle(this);
  if (pQVar1 != (QSurfaceFormat *)0x0) {
    (**(code **)(*(int *)pQVar1 + 0x34))(aQStack_1c,pQVar1);
    iVar2 = QSurfaceFormat::alphaBufferSize();
    iVar3 = FUN_418739be(this,0x78);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 8;
    }
    if (iVar3 != iVar2) {
      QSurfaceFormat::setAlphaBufferSize((int)aQStack_1c);
      QWindow::setFormat(pQVar1);
    }
    QSurfaceFormat::~QSurfaceFormat(aQStack_1c);
  }
  return;
}
