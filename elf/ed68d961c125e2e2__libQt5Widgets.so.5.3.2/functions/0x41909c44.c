// 功能：实现 processEvent：解析输入并执行相应处理流程；调用 QWidgetTextControl::processEvent、QMatrix::QMatrix、QMatrix::translate，读写参数对象字段，返回处理结果。
// 名称：processEvent
// 地址：0x41909c44
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::processEvent(QEvent*, QPointF const&, QWidget*) */

void __thiscall
QWidgetTextControl::processEvent
          (QWidgetTextControl *this,QEvent *param_1,QPointF *param_2,QWidget *param_3)

{
  QMatrix aQStack_30 [24];

  QMatrix::QMatrix(aQStack_30);
  QMatrix::translate(*(float *)param_2,*(float *)(param_2 + 4));
  (**(code **)(*(int *)this + 0x40))(this,param_1,aQStack_30,param_3);
  return;
}
