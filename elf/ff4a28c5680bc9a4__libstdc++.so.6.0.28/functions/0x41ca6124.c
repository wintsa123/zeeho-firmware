// 功能：bitmap_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca6124
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::allocate(unsigned int) */

void __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::allocate(bitmap_allocator<wchar_t> *this,uint param_1)

{
  if (0x3fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  if (param_1 == 1) {
    _M_allocate_single_object(this);
    return;
  }
  operator_new(param_1 << 2);
  return;
}
