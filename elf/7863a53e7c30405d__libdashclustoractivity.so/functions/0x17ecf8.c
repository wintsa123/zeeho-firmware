// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：sig_updateViewEleLevel
// 地址：0x17ecf8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::sig_updateViewEleLevel(int) */

void __thiscall BaseTheme::sig_updateViewEleLevel(BaseTheme *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,&local_10);
  return;
}
