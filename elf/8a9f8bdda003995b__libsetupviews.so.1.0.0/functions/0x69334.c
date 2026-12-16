// 功能：Slider：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x69334
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::mousePressEvent(QMouseEvent*) */

void __thiscall Slider::mousePressEvent(Slider *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;

  QSlider::mousePressEvent((QMouseEvent *)this);
  if ((*(int *)(param_1 + 0x2c) == 1) && (iVar1 = QWidget::isEnabled((QWidget *)this), iVar1 != 0))
  {
    iVar1 = QAbstractSlider::maximum();
    iVar2 = QAbstractSlider::minimum();
    uVar3 = QAbstractSlider::minimum();
    uVar4 = qRound(*(float *)(param_1 + 0x14));
    dVar7 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (double)VectorSignedToFloat((*(int *)(*(int *)(this + 0x14) + 0x18) -
                                        *(int *)(*(int *)(this + 0x14) + 0x10)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorSignedToFloat(iVar1 - iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = QAbstractSlider::sliderPosition();
    if ((int)(longlong)(dVar6 + (dVar7 / dVar5) * dVar8) != iVar1) {
      QAbstractSlider::setValue((int)this);
      return;
    }
  }
  return;
}
