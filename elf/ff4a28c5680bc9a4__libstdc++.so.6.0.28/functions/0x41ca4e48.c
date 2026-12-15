// 功能：返回表达式 *(int *)(this + 8) - *(int *)(this + 4) >> 3 的值。
// 名称：_M_space_left
// 地址：0x41ca4e48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*> >::_M_space_left() const */

int __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::_M_space_left(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
                *this)

{
  return *(int *)(this + 8) - *(int *)(this + 4) >> 3;
}
