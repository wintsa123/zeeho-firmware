// 功能：发出 ExeSvcControl 的 pfc_server_start 信号。
// 名称：pfc_server_start
// 地址：0x421e895c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::pfc_server_start() */

void __thiscall ExeSvcControl::pfc_server_start(ExeSvcControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
