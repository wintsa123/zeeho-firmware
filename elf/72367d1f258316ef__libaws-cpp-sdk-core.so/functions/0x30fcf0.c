// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_Alloc_hider::_Alloc_hider 的调用。
// 名称：_Alloc_hider
// 地址：0x30fcf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_Alloc_hider::
_Alloc_hider(_Alloc_hider *this,char *param_1,StlAllocator *param_2)

{
  _Alloc_hider(this,param_1,param_2);
  return;
}
