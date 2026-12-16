// 功能：取 tuple<ClientBootstrapCallbackData*, default_delete> 第 0 个元素（非 const 重载）：返回指针。
// 名称：__get_helper<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
// 地址：0x3fd1c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::Io::ClientBootstrapCallbackData*& std::__get_helper<0u,
   Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >(std::_Tuple_impl<0u,
   Aws::Crt::Io::ClientBootstrapCallbackData*,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >&) */

ClientBootstrapCallbackData **
std::
__get_helper<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
          (_Tuple_impl *param_1)

{
  ClientBootstrapCallbackData **ppCVar1;

  ppCVar1 = (ClientBootstrapCallbackData **)
            _Tuple_impl<0u,Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
            ::_M_head(param_1);
  return ppCVar1;
}
