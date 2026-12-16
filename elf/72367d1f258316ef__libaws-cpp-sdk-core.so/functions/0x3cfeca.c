// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Http::HttpRequest*&>
// 地址：0x3cfeca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Http::HttpRequest*&>::type&&
   std::move<Aws::Http::HttpRequest*&>(Aws::Http::HttpRequest*&) */

type * std::move<Aws::Http::HttpRequest*&>(HttpRequest **param_1)

{
  return (type *)param_1;
}
