// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Http::HttpMethod&>
// 地址：0x30f864
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HttpMethod * std::forward<Aws::Http::HttpMethod&>(type *param_1)

{
  HttpMethod *pHVar1;

  pHVar1 = forward<Aws::Http::HttpMethod&>(param_1);
  return pHVar1;
}
