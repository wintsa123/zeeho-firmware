// 功能：发出 QGraphicsView 的 rubberBandChanged 信号。
// 名称：rubberBandChanged
// 地址：0x41976f9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::rubberBandChanged(QRect, QPointF, QPointF) */

void QGraphicsView::rubberBandChanged
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               QObject *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 *puStack_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_24 = &local_c;
  local_20 = &local_30;
  local_1c = &local_38;
  local_28 = (void *)0x0;
  local_38 = param_3;
  local_34 = param_4;
  local_30 = param_1;
  local_2c = param_2;
  local_c = param_6;
  uStack_8 = param_7;
  uStack_4 = param_8;
  QMetaObject::activate(param_5,(QMetaObject *)&staticMetaObject,0,&local_28);
  return;
}
