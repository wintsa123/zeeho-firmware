// 功能：通过过程链接表转发对 apis::socket_l::SocketClient::requestMsg 的调用。
// 名称：requestMsg
// 地址：0x2e0c0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
apis::socket_l::SocketClient::requestMsg
          (SocketClient *this,int param_1,int param_2,char *param_3,int param_4,int param_5,
          bool param_6)

{
  requestMsg(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
