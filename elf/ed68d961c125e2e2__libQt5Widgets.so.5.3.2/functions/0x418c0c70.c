// 功能：实现 changeEvent：处理相关业务逻辑；调用 QAbstractSlider::changeEvent、QBasicTimer::stop、setSliderDown、QWidget::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418c0c70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::changeEvent(QEvent*) */

void __thiscall QAbstractSlider::changeEvent(QAbstractSlider *this,QEvent *param_1)

{
  if ((*(short *)(param_1 + 8) == 0x62) && (*(int *)(*(int *)(this + 0x14) + 4) << 0x1f < 0)) {
    QBasicTimer::stop();
    setSliderDown(SUB41(this,0));
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
