// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>&>
// 地址：0x3131d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::function<void (Aws::Http::HttpRequest const*,
   Aws::Http::HttpResponse*, long long)>&>::type&& std::move<std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)>&>(std::function<void
   (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long long)>&) */

type * std::
       move<std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>&>
                 (function *param_1)

{
  return (type *)param_1;
}
