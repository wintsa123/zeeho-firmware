// 功能：发出 BaseTheme 的 end_check_anim 信号。
// 名称：end_check_anim
// 地址：0x17ed48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::end_check_anim() */

void __thiscall BaseTheme::end_check_anim(BaseTheme *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,3,(void **)0x0);
  return;
}
