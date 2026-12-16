// 功能：通过过程链接表转发对 __gnu_cxx::__detail::__mini_vector::insert 的调用。
// 名称：insert
// 地址：0x41c98a30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::insert(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
         *this,pair *param_1,pair *param_2)

{
  insert(this,param_1,param_2);
  return;
}
