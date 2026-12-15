// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>
// 地址：0x30a730
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

duration *
std::__addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>(duration *param_1)

{
  duration *pdVar1;

  pdVar1 = __addressof<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>const>(param_1);
  return pdVar1;
}
