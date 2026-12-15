// 功能：发出 QDoubleSpinBox 的 valueChanged 信号。
// 名称：valueChanged
// 地址：0x41994ef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::valueChanged(QString const&) */

void __thiscall QDoubleSpinBox::valueChanged(QDoubleSpinBox *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
