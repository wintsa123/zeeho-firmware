// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：pointDispatch
// 地址：0x187710
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::pointDispatch(short, short, int) */

void __thiscall
EasyConnectWidget::pointDispatch(EasyConnectWidget *this,short param_1,short param_2,int param_3)

{
  int local_20;
  short local_1c;
  short local_1a;
  void *local_18;
  short *local_14;
  short *local_10;
  int *local_c;

  local_18 = (void *)0x0;
  local_14 = &local_1a;
  local_10 = &local_1c;
  local_c = &local_20;
  local_20 = param_3;
  local_1c = param_2;
  local_1a = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,&local_18);
  return;
}
