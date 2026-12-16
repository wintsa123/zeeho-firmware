// 功能：发出 SvcControl 的 pfc_server_start 信号。
// 名称：pfc_server_start
// 地址：0x421e5060
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::pfc_server_start() */

void __thiscall SvcControl::pfc_server_start(SvcControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
