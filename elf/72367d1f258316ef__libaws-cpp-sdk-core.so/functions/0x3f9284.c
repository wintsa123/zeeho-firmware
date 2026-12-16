// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::Http::HttpStream*&>
// 地址：0x3f9284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::Http::HttpStream*&>::type&&
   std::move<Aws::Crt::Http::HttpStream*&>(Aws::Crt::Http::HttpStream*&) */

type * std::move<Aws::Crt::Http::HttpStream*&>(HttpStream **param_1)

{
  return (type *)param_1;
}
