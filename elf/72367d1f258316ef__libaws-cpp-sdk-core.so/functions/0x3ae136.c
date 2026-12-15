// 功能：call_once 的一次性初始化包装 lambda：转发捕获的 function 并调用其 operator() 执行初始化体。
// 名称：operator()
// 地址：0x3ae136
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
{lambda()#1}::operator()(_lambda___1_ *this)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>const&>(*(type **)this);
  __invoke<std::function<void()>const&>(pfVar1);
  return;
}
