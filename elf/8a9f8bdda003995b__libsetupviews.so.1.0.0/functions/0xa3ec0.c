// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：dataChangeSig
// 地址：0xa3ec0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::dataChangeSig(int) */

void __thiscall Slider::dataChangeSig(Slider *this,int param_1)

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
