// 功能：QGraphicsTextItem：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x4195c968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::mouseReleaseEvent(QGraphicsSceneMouseEvent*) */

void __thiscall
QGraphicsTextItem::mouseReleaseEvent(QGraphicsTextItem *this,QGraphicsSceneMouseEvent *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  QWidget *pQVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (*(char *)(*(int *)(this + 0x10) + 0x18) == '\0') {
    pQVar4 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_1);
    if ((pQVar4 != (QWidget *)0x0) &&
       (iVar2 = QWidgetTextControl::textInteractionFlags
                          ((QWidgetTextControl *)**(undefined4 **)(this + 0x10)), iVar2 << 0x1b < 0)
       ) {
      (**(code **)(*(int *)this + 0x30))(this);
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      QGraphicsSceneMouseEvent::pos(param_1);
      iVar2 = QRectF::contains((QPointF *)&local_30);
      if (iVar2 != 0) {
        iVar2 = qt_widget_private(pQVar4);
        iVar5 = QGraphicsSceneMouseEvent::button(param_1);
        if (iVar5 == 1) {
          pQVar4 = *(QWidget **)(iVar2 + 4);
          bVar1 = *(byte *)(*(int *)(this + 0x10) + 0x1a);
          iVar2 = QApplication::autoSipEnabled();
          if (iVar2 != 0) {
            piVar6 = (int *)QWidget::style(pQVar4);
            iVar2 = (**(code **)(*piVar6 + 0x78))(piVar6,0x60,0,0,0);
            if (((bVar1 & 1) == 0) || (iVar2 == 1)) {
              QGuiApplication::inputMethod();
              QInputMethod::show();
            }
          }
        }
      }
    }
    iVar2 = *(int *)(this + 0x10);
    *(byte *)(iVar2 + 0x1a) = *(byte *)(iVar2 + 0x1a) & 0xfe;
    FUN_4195fde8(iVar2,param_1);
  }
  else {
    QGraphicsItem::mouseReleaseEvent((QGraphicsItem *)(this + 8),param_1);
    iVar2 = QWidgetTextControl::textInteractionFlags
                      ((QWidgetTextControl *)**(undefined4 **)(this + 0x10));
    if (((iVar2 != 0) || (iVar2 = QGraphicsSceneMouseEvent::buttons(param_1), iVar2 != 0)) &&
       (uVar3 = QGraphicsSceneMouseEvent::buttons(param_1), (uVar3 & 1) != 0)) {
      return;
    }
    *(undefined1 *)(*(int *)(this + 0x10) + 0x18) = 0;
  }
  return;
}
