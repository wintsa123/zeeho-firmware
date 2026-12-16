// 功能：发出 QSpinBox 的 valueChanged 信号。
// 名称：valueChanged
// 地址：0x41994e98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::valueChanged(QString const&) */

void __thiscall QSpinBox::valueChanged(QSpinBox *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
