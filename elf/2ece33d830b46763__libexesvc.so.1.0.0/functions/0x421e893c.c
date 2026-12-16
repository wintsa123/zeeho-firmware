// 功能：发出 ExeSvcControl 的 stopped 信号。
// 名称：stopped
// 地址：0x421e893c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::stopped() */

void __thiscall ExeSvcControl::stopped(ExeSvcControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
