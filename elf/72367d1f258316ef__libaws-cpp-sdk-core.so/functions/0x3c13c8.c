// 功能：为持有 ThreadTask 成员函数绑定对象的 _Invoker 创建线程状态：堆分配 _State_impl 并搬入绑定调用，返回 unique_ptr<std::thread::_State>。
// 名称：_S_make_state<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
// 地址：0x3c13c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State> >
   std::thread::_S_make_state<std::thread::_Invoker<std::tuple<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> > >
   >(std::thread::_Invoker<std::tuple<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> > >&&) */

thread * __thiscall
std::thread::
_S_make_state<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
          (thread *this,_Invoker *param_1)

{
  _Invoker *p_Var1;
  _State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
  *this_00;

  p_Var1 = forward<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
                     ((type *)param_1);
  this_00 = operator_new(0x10);
  _State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
  ::_State_impl(this_00,p_Var1);
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::
  unique_ptr<std::default_delete<std::thread::_State>,void>
            ((unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *)this,
             (_State *)this_00);
  return this;
}
