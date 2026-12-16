// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcc4ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >::base()
   const */

__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
::base(__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
       *this)

{
  return this;
}
