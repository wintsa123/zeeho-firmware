// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<std::function<void()>***>
// 地址：0x2e7478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function *** std::__miter_base<std::function<void()>***>(function ***param_1)

{
  function ***pppfVar1;

  pppfVar1 = __miter_base<std::function<void()>***>(param_1);
  return pppfVar1;
}
