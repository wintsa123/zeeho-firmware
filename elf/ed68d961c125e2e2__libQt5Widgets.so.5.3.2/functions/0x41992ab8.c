// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：buttonPressed
// 地址：0x41992ab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::buttonPressed(QAbstractButton*) */

void __thiscall QButtonGroup::buttonPressed(QButtonGroup *this,QAbstractButton *param_1)

{
  QAbstractButton *local_14;
  void *local_10;
  QAbstractButton **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
