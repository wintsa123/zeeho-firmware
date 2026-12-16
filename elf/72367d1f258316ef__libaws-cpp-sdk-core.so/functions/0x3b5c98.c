// 功能：构造 thread 对象。
// 名称：thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
// 地址：0x3b5c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::thread<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>, ,
   void>(std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>&&) */

thread * __thiscall
std::thread::
thread<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>,,void>
          (thread *this,_Bind *param_1)

{
  _Bind *p_Var1;
  thread atStack_24 [4];
  thread atStack_20 [12];
  code *local_14;

  id::id((id *)this);
  local_14 = pthread_create;
  p_Var1 = forward<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
                     ((type *)param_1);
  __make_invoker<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>
            (atStack_20,p_Var1);
  _S_make_state<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
            (atStack_24,atStack_20);
  std::thread::_M_start_thread(this,atStack_24,local_14);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)atStack_24)
  ;
  return this;
}
