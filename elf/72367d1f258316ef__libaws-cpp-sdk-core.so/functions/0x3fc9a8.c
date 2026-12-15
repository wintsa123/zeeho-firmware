// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3fc9a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>
   >::__uniq_ptr_impl(Aws::Crt::Io::ClientBootstrapCallbackData*) */

__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
* __thiscall
std::
__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::__uniq_ptr_impl(__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                  *this,ClientBootstrapCallbackData *param_1)

{
  undefined4 *puVar1;

  tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::
  tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,true>
            ((tuple<Aws::Crt::Io::ClientBootstrapCallbackData*,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
