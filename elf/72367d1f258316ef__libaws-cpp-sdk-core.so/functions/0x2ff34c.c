// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::function<void()>*const&>
// 地址：0x2ff34c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function ** std::forward<std::function<void()>*const&>(type *param_1)

{
  function **ppfVar1;

  ppfVar1 = forward<std::function<void()>*const&>(param_1);
  return ppfVar1;
}
