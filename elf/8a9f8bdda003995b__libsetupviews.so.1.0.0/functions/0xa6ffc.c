// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：adjustPointChange
// 地址：0xa6ffc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::adjustPointChange(int, int) */

void __thiscall SetupFilterArea::adjustPointChange(SetupFilterArea *this,int param_1,int param_2)

{
  int local_20;
  int aiStack_1c [2];
  void *local_14;
  int *local_10;
  int *local_c;

  local_14 = (void *)0x0;
  local_10 = aiStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  aiStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
