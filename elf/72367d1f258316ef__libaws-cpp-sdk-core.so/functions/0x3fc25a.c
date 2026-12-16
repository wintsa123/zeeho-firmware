// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3fc25a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::get() const */

undefined4 __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::get(unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                    *)this);
  return uVar1;
}
