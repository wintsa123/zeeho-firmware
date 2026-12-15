// 功能：_State_impl：执行关联的任务。
// 名称：_M_run
// 地址：0x4a7d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (*)(apis::socket_l::CmdSocketClient*), apis::socket_l::CmdSocketClient*> > >::_M_run() */

void __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
::_M_run(_State_impl<std::thread::_Invoker<std::tuple<void(*)(apis::socket_l::CmdSocketClient*),apis::socket_l::CmdSocketClient*>>>
         *this)

{
                    /* WARNING: Could not recover jumptable at 0x0004a7d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 8))(*(undefined4 *)(this + 4));
  return;
}
