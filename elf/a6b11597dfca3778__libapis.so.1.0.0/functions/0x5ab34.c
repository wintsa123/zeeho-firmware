// 功能：发出 CmdSocketClient 的 signalWifiDisconnected 信号。
// 名称：signalWifiDisconnected
// 地址：0x5ab34
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::signalWifiDisconnected() */

void __thiscall apis::socket_l::CmdSocketClient::signalWifiDisconnected(CmdSocketClient *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,(void **)0x0);
  return;
}
