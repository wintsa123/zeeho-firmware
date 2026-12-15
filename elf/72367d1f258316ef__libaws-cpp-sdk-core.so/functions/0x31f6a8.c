// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Http::URI_const&>
// 地址：0x31f6a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Http::URI const& std::forward<Aws::Http::URI const&>(std::remove_reference<Aws::Http::URI
   const&>::type&) */

URI * std::forward<Aws::Http::URI_const&>(type *param_1)

{
  return (URI *)param_1;
}
