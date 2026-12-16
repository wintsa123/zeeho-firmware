// 功能：将 (SocketClient)0x0 写入 this[0x34]。
// 名称：clientClose
// 地址：0x490f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::clientClose() */

void __thiscall apis::socket_l::SocketClient::clientClose(SocketClient *this)

{
  this[0x34] = (SocketClient)0x0;
  return;
}
