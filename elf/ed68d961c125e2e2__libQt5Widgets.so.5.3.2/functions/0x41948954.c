// 功能：发出 QListWidget 的 currentRowChanged 信号。
// 名称：currentRowChanged
// 地址：0x41948954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::currentRowChanged(int) */

void __thiscall QListWidget::currentRowChanged(QListWidget *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
