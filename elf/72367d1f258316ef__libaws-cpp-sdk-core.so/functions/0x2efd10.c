// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::Http::HttpClientConnection&>
// 地址：0x2efd10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HttpClientConnection * std::forward<Aws::Crt::Http::HttpClientConnection&>(type *param_1)

{
  HttpClientConnection *pHVar1;

  pHVar1 = forward<Aws::Crt::Http::HttpClientConnection&>(param_1);
  return pHVar1;
}
