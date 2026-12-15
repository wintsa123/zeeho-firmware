// 功能：把 std::function<void()> 任务封装为 std::thread::_Invoker 元组，供线程入口转发调用该可调用对象。
// 名称：__make_invoker<std::function<void()>>
// 地址：0x3c0cd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::decay<std::function<void ()> >::type> >
   std::thread::__make_invoker<std::function<void ()>>(std::function<void ()>&&) */

thread * __thiscall
std::thread::__make_invoker<std::function<void()>>(thread *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>>((type *)param_1);
  tuple<std::function<void()>>::tuple<std::function<void()>,true>
            ((tuple<std::function<void()>> *)this,pfVar1);
  return this;
}
