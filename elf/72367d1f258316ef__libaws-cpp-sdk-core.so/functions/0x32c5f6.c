// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Http::HttpResponse*>
// 地址：0x32c5f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Http::HttpResponse*&&
   std::forward<Aws::Http::HttpResponse*>(std::remove_reference<Aws::Http::HttpResponse*>::type&) */

HttpResponse ** std::forward<Aws::Http::HttpResponse*>(type *param_1)

{
  return (HttpResponse **)param_1;
}
