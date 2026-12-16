// 功能：SpSetupSlider：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41feaf20
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::mousePressEvent(QMouseEvent*) */

void __thiscall SpSetupSlider::mousePressEvent(SpSetupSlider *this,QMouseEvent *param_1)

{
  undefined4 uVar1;
  float fVar2;
  QMouseEvent *pQStack_14;

  fVar2 = *(float *)(param_1 + 0x14);
  this[0x48] = (SpSetupSlider)0x1;
  pQStack_14 = param_1;
  uVar1 = qRound(fVar2);
  pQStack_14 = (QMouseEvent *)qRound(*(float *)(param_1 + 0x18));
  setTouchPos(this,uVar1,pQStack_14);
  QLabel::setPixmap(*(QPixmap **)(this + 0x30));
  QWidget::update();
  pQStack_14 = (QMouseEvent *)0x0;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&pQStack_14);
  return;
}
