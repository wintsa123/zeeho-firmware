// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Monitoring::HttpClientMetricsType>
// 地址：0x338d3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::HttpClientMetricsType&&
   std::forward<Aws::Monitoring::HttpClientMetricsType>(std::remove_reference<Aws::Monitoring::HttpClientMetricsType>::type&)
    */

HttpClientMetricsType * std::forward<Aws::Monitoring::HttpClientMetricsType>(type *param_1)

{
  return param_1;
}
