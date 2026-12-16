// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x3fc242
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData> >::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::operator->(unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
