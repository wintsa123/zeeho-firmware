// 功能：basic_string(StlAllocator<char>)::_M_local_data：调用 pointer_traits<char*>::pointer_to 对偏移 0xc 的本地 SSO 缓冲首元素取地址，返回其指针。
// 名称：_M_local_data
// 地址：0x353236
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_local_data() */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_local_data
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  undefined4 uVar1;

  uVar1 = pointer_traits<char*>::pointer_to((char *)(this + 0xc));
  return uVar1;
}
