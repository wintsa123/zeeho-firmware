// 功能：实现 centerOn：处理相关业务逻辑；调用 QGraphicsView::centerOn、QGraphicsItem::sceneBoundingRect、FUN_4189add8，返回处理结果。
// 名称：centerOn
// 地址：0x4197788a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::centerOn(QGraphicsItem const*) */

void __thiscall QGraphicsView::centerOn(QGraphicsView *this,QGraphicsItem *param_1)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  QGraphicsItem::sceneBoundingRect(param_1);
  local_18 = extraout_s0;
  local_14 = extraout_s1;
  local_10 = extraout_s2;
  local_c = extraout_s3;
  local_20 = FUN_4189add8(&local_18);
  centerOn(this,(QPointF *)&local_20);
  return;
}
