// 功能：发出 QTimeEdit 的 userTimeChanged 信号。
// 名称：userTimeChanged
// 地址：0x418cede0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeEdit::userTimeChanged(QTime const&) */

void __thiscall QTimeEdit::userTimeChanged(QTimeEdit *this,QTime *param_1)

{
  void *local_10;
  QTime *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
