// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFrame::frameRect、FUN_418dd77e、QFrame::setFrameRect、QWidgetPrivate::setLayoutItemMargins，读写参数对象字段。
// 名称：FUN_418dd8b2
// 地址：0x418dd8b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dd8b2(QWidgetPrivate *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QFrame *this;
  QWidgetPrivate *pQStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  this = *(QFrame **)(param_1 + 4);
  pQStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QFrame::frameRect();
  FUN_418dd77e(param_1);
  QFrame::setFrameRect(this,(QRect *)&pQStack_20);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x2b,0);
  return;
}
