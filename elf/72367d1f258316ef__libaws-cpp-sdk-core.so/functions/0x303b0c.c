// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Monitoring::HttpClientMetricsType>
// 地址：0x303b0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HttpClientMetricsType * std::forward<Aws::Monitoring::HttpClientMetricsType>(type *param_1)

{
  HttpClientMetricsType *pHVar1;

  pHVar1 = forward<Aws::Monitoring::HttpClientMetricsType>(param_1);
  return pHVar1;
}
