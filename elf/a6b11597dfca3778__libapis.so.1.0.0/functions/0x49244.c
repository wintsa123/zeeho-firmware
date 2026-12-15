// 功能：构造 thread 对象。
// 名称：thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
// 地址：0x49244
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::thread<void (&)(apis::socket_l::SocketClient*), apis::socket_l::SocketClient*,
   void>(void (&)(apis::socket_l::SocketClient*), apis::socket_l::SocketClient*&&) */

thread * __thiscall
std::thread::thread<void(&)(apis::socket_l::SocketClient*),apis::socket_l::SocketClient*,void>
          (thread *this,_func_void_SocketClient_ptr *param_1,SocketClient **param_2)

{
  SocketClient *pSVar1;
  undefined4 *local_1c [2];

  *(undefined4 *)this = 0;
  pSVar1 = *param_2;
  local_1c[0] = operator_new(0xc);
  *local_1c[0] = &PTR___State_impl_0007d90c;
  local_1c[0][1] = pSVar1;
  local_1c[0][2] = param_1;
  std::thread::_M_start_thread(this,local_1c,pthread_create);
  if (local_1c[0] != (undefined4 *)0x0) {
    FUN_0004912e();
  }
  return this;
}
