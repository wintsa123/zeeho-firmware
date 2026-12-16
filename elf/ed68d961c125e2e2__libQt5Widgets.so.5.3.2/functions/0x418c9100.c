// 功能：发出 QComboBox 的 currentIndexChanged 信号。
// 名称：currentIndexChanged
// 地址：0x418c9100
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::currentIndexChanged(QString const&) */

void __thiscall QComboBox::currentIndexChanged(QComboBox *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
