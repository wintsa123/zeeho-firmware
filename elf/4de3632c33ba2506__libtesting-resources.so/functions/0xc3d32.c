// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0xc3d32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<testing::TestPartResult>::~new_allocator() */

new_allocator<testing::TestPartResult> * __thiscall
__gnu_cxx::new_allocator<testing::TestPartResult>::~new_allocator
          (new_allocator<testing::TestPartResult> *this)

{
  return this;
}
