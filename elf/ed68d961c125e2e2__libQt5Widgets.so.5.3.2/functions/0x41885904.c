// 功能：QWidget：设置 WindowOpacity。
// 名称：setWindowOpacity
// 地址：0x41885904
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setWindowOpacity(float) */

void __thiscall QWidget::setWindowOpacity(QWidget *this,float param_1)

{
  int iVar1;
  QGraphicsScene *this_00;
  QGraphicsItem *this_01;
  QWidgetPrivate *this_02;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
    else if (param_1 <= 0.0) {
      param_1 = 0.0;
    }
    this_02 = *(QWidgetPrivate **)(this + 4);
    iVar1 = QWidgetPrivate::topData(this_02);
    *(char *)(iVar1 + 0x50) = (0.0 < param_1 * 255.0) * (char)(int)(param_1 * 255.0);
    setAttribute(this,0x77,1);
    QWidgetPrivate::setWindowOpacity_sys(this_02,param_1);
    iVar1 = FUN_418739be(this,0x3c);
    if ((iVar1 != 0) && (iVar1 = graphicsProxyWidget(this), iVar1 != 0)) {
      this_01 = (QGraphicsItem *)(iVar1 + 8);
      iVar1 = QGraphicsItem::cacheMode(this_01);
      if (iVar1 == 0) {
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        QGraphicsItem::update(this_01,(QRectF *)&local_28);
      }
      else {
        this_00 = (QGraphicsScene *)QGraphicsItem::scene(this_01);
        if (this_00 != (QGraphicsScene *)0x0) {
          QGraphicsItem::sceneBoundingRect(this_01);
          local_28 = extraout_s0;
          local_24 = extraout_s1;
          local_20 = extraout_s2;
          local_1c = extraout_s3;
          QGraphicsScene::update(this_00,(QRectF *)&local_28);
        }
      }
    }
  }
  return;
}
