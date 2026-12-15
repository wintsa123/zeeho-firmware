// 功能：取得对象地址。
// 名称：__addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::{lambda()#1}>
// 地址：0x3b788a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::call_once<std::function<void ()> const&>(std::once_flag&, std::function<void ()>
   const&)::{lambda()#1}* std::__addressof<std::call_once<std::function<void ()>
   const&>(std::once_flag&, std::function<void ()> const&)::{lambda()#1}>(std::function<void ()>
   const&) */

_lambda___1_ *
std::
__addressof<std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::_lambda()_1_>
          (function *param_1)

{
  return (_lambda___1_ *)param_1;
}
