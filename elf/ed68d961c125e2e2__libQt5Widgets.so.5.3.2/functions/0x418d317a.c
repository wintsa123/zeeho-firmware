// 功能：QDial：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x418d317a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::mousePressEvent(QMouseEvent*) */

void QDial::mousePressEvent(QMouseEvent *param_1)

{
  int in_r1;
  int iVar1;
  QMouseEvent *apQStack_20 [3];

  iVar1 = *(int *)(param_1 + 4);
  if (((*(int *)(iVar1 + 0x104) == *(int *)(iVar1 + 0x100)) || (*(int *)(in_r1 + 0x2c) != 1)) ||
     (*(int *)(in_r1 + 0x30) != 1)) {
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) & 0xfb;
  }
  else {
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    apQStack_20[0] = param_1;
    FUN_4187399e(apQStack_20,in_r1 + 0x14);
    FUN_418d2f8e(iVar1,apQStack_20);
    QAbstractSlider::setSliderPosition((int)param_1);
    QAbstractSlider::setSliderDown(SUB41(param_1,0));
  }
  return;
}
