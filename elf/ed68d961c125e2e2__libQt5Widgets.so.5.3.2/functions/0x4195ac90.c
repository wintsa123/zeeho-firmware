// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::pageSize、FUN_4195f6ae、QGraphicsItem::prepareGeometryChange、QGraphicsItem::update，根据条件分支处理。
// 名称：FUN_4195ac90
// 地址：0x4195ac90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195ac90(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  float extraout_s1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((QWidgetTextControl *)*param_1 != (QWidgetTextControl *)0x0) {
    QWidgetTextControl::document((QWidgetTextControl *)*param_1);
    QTextDocument::pageSize();
    local_2c = param_1[4];
    local_30 = param_1[3];
    iVar1 = FUN_4195f6ae(param_2,&local_30);
    if ((iVar1 == 0) && (extraout_s1 == -1.0)) {
      QGraphicsItem::prepareGeometryChange((QGraphicsItem *)(param_1[7] + 8));
      param_1[3] = *param_2;
      param_1[4] = param_2[1];
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      QGraphicsItem::update((QGraphicsItem *)(param_1[7] + 8),(QRectF *)&local_28);
    }
  }
  return;
}
