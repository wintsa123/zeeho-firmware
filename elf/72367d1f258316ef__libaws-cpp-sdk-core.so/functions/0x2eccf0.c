// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<Aws::Auth::DefaultAuthSignerProvider>
// 地址：0x2eccf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DefaultAuthSignerProvider *
std::__to_address<Aws::Auth::DefaultAuthSignerProvider>(DefaultAuthSignerProvider *param_1)

{
  DefaultAuthSignerProvider *pDVar1;

  pDVar1 = __to_address<Aws::Auth::DefaultAuthSignerProvider>(param_1);
  return pDVar1;
}
