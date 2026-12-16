// 功能：发出 DashTheme04 的 sig_clicked_back 信号。
// 名称：sig_clicked_back
// 地址：0x1869b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_clicked_back() */

void __thiscall DashTheme04::sig_clicked_back(DashTheme04 *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
