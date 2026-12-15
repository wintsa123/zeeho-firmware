// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<void(*&)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
// 地址：0x2ed170
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<void(*&)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
                 (_func_void__Any_data_ptr_shared_ptr_ptr_int_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(std::_Any_data_const&,std::shared_ptr<Aws::Crt::Http::HttpClientConnection>const&,int&&)>
                     (param_1);
  return ptVar1;
}
