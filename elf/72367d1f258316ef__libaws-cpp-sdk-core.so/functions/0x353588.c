// 功能：basic_string：访问内部数据指针。
// 名称：_M_data
// 地址：0x353588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_data() const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  return *(undefined4 *)(this + 4);
}
