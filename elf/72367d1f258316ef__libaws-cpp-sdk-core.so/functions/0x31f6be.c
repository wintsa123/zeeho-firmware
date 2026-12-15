// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Http::HttpMethod&>
// 地址：0x31f6be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Http::HttpMethod&
   std::forward<Aws::Http::HttpMethod&>(std::remove_reference<Aws::Http::HttpMethod&>::type&) */

HttpMethod * std::forward<Aws::Http::HttpMethod&>(type *param_1)

{
  return param_1;
}
