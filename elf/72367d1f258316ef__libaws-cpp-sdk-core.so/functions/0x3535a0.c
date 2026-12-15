// 功能：basic_string(StlAllocator<char>)::_M_local_data：返回偏移 0xc 处本地 SSO 字符缓冲区的首元素指针。
// 名称：_M_local_data
// 地址：0x3535a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_local_data() const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_local_data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  undefined4 uVar1;

  uVar1 = pointer_traits<char_const*>::pointer_to((char *)(this + 0xc));
  return uVar1;
}
