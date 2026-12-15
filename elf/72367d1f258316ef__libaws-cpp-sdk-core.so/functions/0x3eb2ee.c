// 功能：返回该 unique_ptr 使用的默认删除器：从 __uniq_ptr_impl 的 tuple 第 1 项取出 std::default_delete<string> 引用，供 reset/release 使用。
// 名称：_M_deleter
// 地址：0x3eb2ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >, std::default_delete<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > > >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
::_M_deleter(__uniq_ptr_impl<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*,std::default_delete<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
                     ((tuple *)this);
  return ptVar1;
}
