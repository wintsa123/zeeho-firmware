// 功能：__mini_vector：移除指定元素。
// 名称：erase
// 地址：0x41ca4fd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>
   >::erase(std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,
   __gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>*) */

void __thiscall
__gnu_cxx::__detail::
__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
::erase(__mini_vector<std::pair<__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*,__gnu_cxx::bitmap_allocator<wchar_t>::_Alloc_block*>>
        *this,pair *param_1)

{
  pair *ppVar1;
  pair *ppVar2;
  bool bVar3;

  ppVar2 = *(pair **)(this + 4);
  if (ppVar2 != param_1 + 8) {
    ppVar1 = param_1 + 0x10;
    do {
      bVar3 = ppVar2 != ppVar1;
      *(undefined4 *)(ppVar1 + -0x10) = *(undefined4 *)(ppVar1 + -8);
      *(undefined4 *)(ppVar1 + -0xc) = *(undefined4 *)(ppVar1 + -4);
      ppVar1 = ppVar1 + 8;
    } while (bVar3);
  }
  *(pair **)(this + 4) = ppVar2 + -8;
  return;
}
