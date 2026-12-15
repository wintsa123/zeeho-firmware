// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
// 地址：0x3f8c9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&,
   std::shared_ptr<Aws::Crt::Http::HttpClientConnection> const&, int&&)>::type&& std::move<void
   (*&)(std::_Any_data const&, std::shared_ptr<Aws::Crt::Http::HttpClientConnection> const&,
   int&&)>(void (*&)(std::_Any_data const&, std::shared_ptr<Aws::Crt::Http::HttpClientConnection>
   const&, int&&)) */

type * std::
       move<void(*&)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
                 (_func_void__Any_data_ptr_shared_ptr_ptr_int_ptr *param_1)

{
  return (type *)param_1;
}
