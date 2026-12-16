// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x3e2604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> > >
   >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>>>>
               *this)

{
  ~_State_impl(this);
  operator_delete(this);
  return this;
}
