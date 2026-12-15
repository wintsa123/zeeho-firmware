// 功能：发出 QSpinBox 的 valueChanged 信号。
// 名称：valueChanged
// 地址：0x41994e6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::valueChanged(int) */

void __thiscall QSpinBox::valueChanged(QSpinBox *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
