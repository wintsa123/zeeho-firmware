// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::tuple<void*const&>>
// 地址：0x311c58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tuple * std::forward<std::tuple<void*const&>>(type *param_1)

{
  tuple *ptVar1;

  ptVar1 = forward<std::tuple<void*const&>>(param_1);
  return ptVar1;
}
