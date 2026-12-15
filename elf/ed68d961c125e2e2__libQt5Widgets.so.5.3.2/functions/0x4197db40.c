// 功能：QGraphicsWidget：设置 FocusPolicy。
// 名称：setFocusPolicy
// 地址：0x4197db40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setFocusPolicy(Qt::FocusPolicy) */

void QGraphicsWidget::setFocusPolicy(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QGraphicsItem *this;

  if (*(int *)(*(int *)(param_1 + 0xc) + 0xdc) == param_2) {
    return;
  }
  this = (QGraphicsItem *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 0xc) + 0xdc) = param_2;
  iVar1 = QGraphicsItem::hasFocus(this);
  if ((iVar1 != 0) && (param_2 == 0)) {
    QGraphicsItem::clearFocus(this);
  }
  QGraphicsItem::setFlag(this,4,param_2 != 0,param_4);
  return;
}
