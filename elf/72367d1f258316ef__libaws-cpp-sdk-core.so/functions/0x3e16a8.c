// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<std::function<void()>***>
// 地址：0x3e16a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::function<void ()>*** std::__niter_wrap<std::function<void ()>***>(std::function<void ()>***
   const&, std::function<void ()>***) */

function *** std::__niter_wrap<std::function<void()>***>(function ****param_1,function ***param_2)

{
  return param_2;
}
