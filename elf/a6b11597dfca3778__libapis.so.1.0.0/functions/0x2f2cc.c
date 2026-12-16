// 功能：通过过程链接表转发对 std::thread::_State_impl::~_State_impl 的调用。
// 名称：~_State_impl
// 地址：0x2f2cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
               *this)

{
  ~_State_impl(this);
  return;
}
