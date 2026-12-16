// 功能：通过过程链接表转发对 Aws::Crt::Optional::operator= 的调用。
// 名称：operator=
// 地址：0x30fccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

Optional * __thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
operator=(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          *this,basic_string *param_1)

{
  Optional *pOVar1;

  pOVar1 = operator=(this,param_1);
  return pOVar1;
}
