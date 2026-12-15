// 功能：发出 SvcControl 的 stopped 信号。
// 名称：stopped
// 地址：0x421e4ff0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::stopped() */

void __thiscall SvcControl::stopped(SvcControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
