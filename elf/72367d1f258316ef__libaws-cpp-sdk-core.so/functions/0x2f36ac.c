// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::function<void(aws_signable*)>>
// 地址：0x2f36ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function * std::forward<std::function<void(aws_signable*)>>(type *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void(aws_signable*)>>(param_1);
  return pfVar1;
}
