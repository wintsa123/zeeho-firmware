// 功能：构造 thread 对象。
// 名称：thread<std::function<void()>,,void>
// 地址：0x3b56b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::thread<std::function<void ()>, , void>(std::function<void ()>&&) */

thread * __thiscall std::thread::thread<std::function<void()>,,void>(thread *this,function *param_1)

{
  function *pfVar1;
  thread atStack_28 [4];
  thread atStack_24 [16];
  code *local_14;

  id::id((id *)this);
  local_14 = pthread_create;
  pfVar1 = forward<std::function<void()>>((type *)param_1);
  __make_invoker<std::function<void()>>(atStack_24,pfVar1);
  _S_make_state<std::thread::_Invoker<std::tuple<std::function<void()>>>>(atStack_28,atStack_24);
  std::thread::_M_start_thread(this,atStack_28,local_14);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)atStack_28)
  ;
  _Invoker<std::tuple<std::function<void()>>>::~_Invoker
            ((_Invoker<std::tuple<std::function<void()>>> *)atStack_24);
  return this;
}
