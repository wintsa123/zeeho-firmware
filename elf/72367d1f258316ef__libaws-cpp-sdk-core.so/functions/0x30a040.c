// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Auth::DefaultAuthSignerProvider*&>
// 地址：0x30a040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<Aws::Auth::DefaultAuthSignerProvider*&>(DefaultAuthSignerProvider **param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Auth::DefaultAuthSignerProvider*&>(param_1);
  return ptVar1;
}
