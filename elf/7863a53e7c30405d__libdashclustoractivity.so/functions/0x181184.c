// 功能：发出 FirstBaseWidget 的 signal_animationFinish 信号。
// 名称：signal_animationFinish
// 地址：0x181184
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::signal_animationFinish() */

void __thiscall FirstBaseWidget::signal_animationFinish(FirstBaseWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
