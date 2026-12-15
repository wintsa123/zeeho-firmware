// 功能：Optional：执行赋值操作。
// 名称：operator=
// 地址：0x400bd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > >& Aws::Crt::Optional<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

Optional * __thiscall
Aws::Crt::
Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>::
operator=(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
          *this,basic_string *param_1)

{
  basic_string *pbVar1;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *pbVar2;

  if (*(int *)(this + 0x1c) == 0) {
    pbVar1 = std::
             forward<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const&>
                       ((type *)param_1);
    pbVar2 = operator_new(0x1c,this);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
    basic_string(pbVar2,pbVar1);
    *(Optional<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>
      **)(this + 0x1c) = this;
  }
  else {
    pbVar2 = *(basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> **)
              (this + 0x1c);
    pbVar1 = std::
             forward<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const&>
                       ((type *)param_1);
    std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::operator=
              (pbVar2,pbVar1);
  }
  return (Optional *)this;
}
