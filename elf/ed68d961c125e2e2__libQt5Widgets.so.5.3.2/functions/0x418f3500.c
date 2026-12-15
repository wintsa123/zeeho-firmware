// 功能：实现 event：处理相关业务逻辑；调用 QSpinBox::event、QWidgetPrivate::setLayoutItemMargins、QAbstractSpinBox::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418f3500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::event(QEvent*) */

void __thiscall QSpinBox::event(QSpinBox *this,QEvent *param_1)

{
  if (*(short *)(param_1 + 8) == 100) {
    QWidgetPrivate::setLayoutItemMargins(*(QWidgetPrivate **)(this + 4),0x29,0);
  }
  QAbstractSpinBox::event((QEvent *)this);
  return;
}
