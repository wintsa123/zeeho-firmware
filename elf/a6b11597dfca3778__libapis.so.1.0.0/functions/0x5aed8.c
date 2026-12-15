// 功能：析构 CmdSocketClient 对象。
// 名称：~CmdSocketClient
// 地址：0x5aed8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::~CmdSocketClient() */

CmdSocketClient * __thiscall
apis::socket_l::CmdSocketClient::~CmdSocketClient(CmdSocketClient *this)

{
  ~CmdSocketClient(this);
  operator_delete(this);
  return this;
}
