// 功能：通过过程链接表转发对 std::thread::thread 的调用。
// 名称：thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
// 地址：0x2e8cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
          (thread *this,_func_void_SocketClient_ptr *param_1,SocketClient **param_2)

{
  thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
            (this,param_1,param_2);
  return;
}
