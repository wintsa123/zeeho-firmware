// 功能：发出 QComboBox 的 highlighted 信号。
// 名称：highlighted
// 地址：0x418c90a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::highlighted(QString const&) */

void __thiscall QComboBox::highlighted(QComboBox *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
