// 功能：实现 _INIT_3：初始化、分配或创建对象并建立所需关联；根据条件分支处理，使用常量 0xffffffff。
// 名称：_INIT_3
// 地址：0x41c9a150
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  if ((__gnu_cxx::bitmap_allocator<char>::_S_mem_blocks & 1) == 0) {
    __gnu_cxx::bitmap_allocator<char>::_S_mem_blocks = 1;
    __gnu_cxx::bitmap_allocator<char>::_S_mem_blocks._0_4_ = 0;
    __gnu_cxx::bitmap_allocator<char>::_S_mem_blocks._4_4_ = 0;
    __gnu_cxx::bitmap_allocator<char>::_S_mem_blocks._8_4_ = 0;
  }
  if ((__gnu_cxx::bitmap_allocator<char>::_S_last_request & 1) == 0) {
    __gnu_cxx::bitmap_allocator<char>::_S_last_request = 1;
    __gnu_cxx::bitmap_allocator<char>::_S_last_request._12_4_ = 0xffffffff;
    __gnu_cxx::bitmap_allocator<char>::_S_last_request._0_4_ =
         __gnu_cxx::bitmap_allocator<char>::_S_mem_blocks;
    __gnu_cxx::bitmap_allocator<char>::_S_last_request._4_4_ = 0;
  }
  if (-1 < __gnu_cxx::bitmap_allocator<char>::_S_mut << 0x1f) {
    __gnu_cxx::bitmap_allocator<char>::_S_mut._4_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __gnu_cxx::bitmap_allocator<char>::_S_mut._8_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __gnu_cxx::bitmap_allocator<char>::_S_mut._12_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __gnu_cxx::bitmap_allocator<char>::_S_mut = 1;
    __gnu_cxx::bitmap_allocator<char>::_S_mut._0_4_ = 0;
    __gnu_cxx::bitmap_allocator<char>::_S_mut._16_4_ = 0;
    __gnu_cxx::bitmap_allocator<char>::_S_mut._20_4_ =
         __gnu_cxx::bitmap_allocator<char>::_S_mut._4_4_;
  }
  if ((__gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks & 1) == 0) {
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks = 1;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks._0_4_ = 0;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks._4_4_ = 0;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks._8_4_ = 0;
  }
  if ((__gnu_cxx::bitmap_allocator<wchar_t>::_S_last_request & 1) == 0) {
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_last_request = 1;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_last_request._12_4_ = 0xffffffff;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_last_request._0_4_ =
         __gnu_cxx::bitmap_allocator<wchar_t>::_S_mem_blocks;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_last_request._4_4_ = 0;
  }
  if (-1 < __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut << 0x1f) {
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._4_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._8_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._12_4_ =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut = 1;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._0_4_ = 0;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._16_4_ = 0;
    __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._20_4_ =
         __gnu_cxx::bitmap_allocator<wchar_t>::_S_mut._4_4_;
  }
  return;
}
