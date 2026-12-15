// 功能：实现 hoverLeaveEvent：处理相关业务逻辑；调用 QGraphicsProxyWidget::hoverLeaveEvent、FUN_4186e0fe、QGraphicsSceneHoverEvent::screenPos、FUN_41873984、QApplicationPrivate::dispatchEnterLeave，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hoverLeaveEvent
// 地址：0x41964d34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::hoverLeaveEvent(QGraphicsSceneHoverEvent*) */

void QGraphicsProxyWidget::hoverLeaveEvent(QGraphicsSceneHoverEvent *param_1)

{
  QWidget *pQVar1;
  int iVar2;
  QGraphicsSceneHoverEvent *apQStack_20 [2];
  QPointF aQStack_18 [8];

  iVar2 = *(int *)(param_1 + 0xc);
  apQStack_20[0] = param_1;
  pQVar1 = (QWidget *)FUN_4186e0fe(iVar2 + 0x104);
  if (pQVar1 != (QWidget *)0x0) {
    QGraphicsSceneHoverEvent::screenPos();
    FUN_41873984(aQStack_18,apQStack_20);
    QApplicationPrivate::dispatchEnterLeave((QWidget *)0x0,pQVar1,aQStack_18);
    FUN_4186e10c(iVar2 + 0x104,0);
  }
  return;
}
