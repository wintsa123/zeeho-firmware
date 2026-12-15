// 功能：QDial：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418d31ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::mouseReleaseEvent(QMouseEvent*) */

void QDial::mouseReleaseEvent(QMouseEvent *param_1)

{
  int in_r1;
  undefined4 uVar1;
  QMouseEvent *apQStack_20 [3];

  if (((*(uint *)(in_r1 + 0x30) & ~*(uint *)(in_r1 + 0x2c)) == 0) && (*(uint *)(in_r1 + 0x2c) == 1))
  {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    apQStack_20[0] = param_1;
    FUN_4187399e(apQStack_20,in_r1 + 0x14);
    FUN_418d2f8e(uVar1,apQStack_20);
    QAbstractSlider::setValue((int)param_1);
    QAbstractSlider::setSliderDown(SUB41(param_1,0));
  }
  else {
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) & 0xfb;
  }
  return;
}
