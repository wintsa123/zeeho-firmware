// 功能：调用 QGraphicsDropShadowEffect::offsetChanged 处理状态变化。
// 名称：FUN_41997bc0
// 地址：0x41997bc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41997bc0(QGraphicsDropShadowEffect *param_1,QGraphicsDropShadowEffect *param_2,int param_3)

{
  QPointF *pQVar1;
  QGraphicsDropShadowEffect *local_10;
  QGraphicsDropShadowEffect *local_c;
  int iStack_8;

  pQVar1 = (QPointF *)&local_10;
  local_10 = param_1;
  local_c = param_2;
  iStack_8 = param_3;
  switch(param_2) {
  case (QGraphicsDropShadowEffect *)0x0:
    QGraphicsDropShadowEffect::offsetChanged(param_1,*(QPointF **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x1:
    QGraphicsDropShadowEffect::blurRadiusChanged(param_1,**(float **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x2:
    QGraphicsDropShadowEffect::colorChanged(param_1,*(QColor **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x3:
    pQVar1 = *(QPointF **)(param_3 + 4);
    goto LAB_41997bf6;
  case (QGraphicsDropShadowEffect *)0x4:
    local_10 = (QGraphicsDropShadowEffect *)**(undefined4 **)(param_3 + 4);
    local_c = (QGraphicsDropShadowEffect *)**(undefined4 **)(param_3 + 8);
    goto LAB_41997bf6;
  case (QGraphicsDropShadowEffect *)0x5:
    local_c = (QGraphicsDropShadowEffect *)**(undefined4 **)(param_3 + 4);
    local_10 = local_c;
LAB_41997bf6:
    QGraphicsDropShadowEffect::setOffset(param_1,pQVar1);
    break;
  case (QGraphicsDropShadowEffect *)0x6:
    FUN_41998144(**(undefined4 **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x7:
    FUN_41998162(**(undefined4 **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x8:
    QGraphicsDropShadowEffect::setBlurRadius(param_1,**(float **)(param_3 + 4));
    break;
  case (QGraphicsDropShadowEffect *)0x9:
    QGraphicsDropShadowEffect::setColor(param_1,*(QColor **)(param_3 + 4));
  }
  return;
}
