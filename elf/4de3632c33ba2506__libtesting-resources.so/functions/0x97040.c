// 功能：通过过程链接表转发对 __gnu_cxx::__aligned_membuf::_M_ptr 的调用。
// 名称：_M_ptr
// 地址：0x97040
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__aligned_membuf<std::pair<char,char_const*>>::_M_ptr
          (__aligned_membuf<std::pair<char,char_const*>> *this)

{
  _M_ptr(this);
  return;
}
