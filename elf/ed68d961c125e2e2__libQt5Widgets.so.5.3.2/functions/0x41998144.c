// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsDropShadowEffect::offset、QGraphicsDropShadowEffect::setOffset。
// 名称：FUN_41998144
// 地址：0x41998144
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41998144(undefined4 param_1,QGraphicsDropShadowEffect *param_2,undefined4 param_3,
                 undefined4 param_4)

{
  undefined4 extraout_s1;
  QGraphicsDropShadowEffect *local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  local_18 = param_2;
  local_14 = param_3;
  uStack_10 = param_4;
  QGraphicsDropShadowEffect::offset(param_2);
  local_18 = (QGraphicsDropShadowEffect *)param_1;
  local_14 = extraout_s1;
  QGraphicsDropShadowEffect::setOffset(param_2,(QPointF *)&local_18);
  return;
}
