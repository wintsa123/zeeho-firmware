// 功能：调用 std::function<void()> 常量引用中保存的目标可调用对象并忽略返回值，供线程或任务执行器执行无参任务。
// 名称：__invoke_impl<void,std::function<void()>const&>
// 地址：0x3c2176
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, std::function<void ()> const&>(std::__invoke_other,
   std::function<void ()> const&) */

void std::__invoke_impl<void,std::function<void()>const&>(undefined4 param_1,type *param_2)

{
  function *this;

  this = forward<std::function<void()>const&>(param_2);
  function<void()>::operator()((function<void()> *)this);
  return;
}
