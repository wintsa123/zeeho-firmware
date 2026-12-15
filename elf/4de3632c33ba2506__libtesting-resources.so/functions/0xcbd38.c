// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcbd38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestPartResult const*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > >::base() const */

__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
::base(__normal_iterator<testing::TestPartResult_const*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
       *this)

{
  return this;
}
