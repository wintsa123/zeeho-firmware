// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x3fc9ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::get_deleter() */

undefined4 __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::get_deleter(unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
              *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
          ::_M_deleter((__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                        *)this);
  return uVar1;
}
