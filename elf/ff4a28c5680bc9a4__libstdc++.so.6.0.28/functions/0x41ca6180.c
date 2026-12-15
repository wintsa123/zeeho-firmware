// 功能：bitmap_allocator：在指定位置构造对象。
// 名称：construct
// 地址：0x41ca6180
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::bitmap_allocator<wchar_t>::construct(wchar_t*, wchar_t const&) */

bitmap_allocator<wchar_t> * __thiscall
__gnu_cxx::bitmap_allocator<wchar_t>::construct
          (bitmap_allocator<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  *param_1 = *param_2;
  return this;
}
