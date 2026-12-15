// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xc94de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestPartResult*, std::vector<testing::TestPartResult,
   std::allocator<testing::TestPartResult> > >::__normal_iterator(testing::TestPartResult* const&)
    */

__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
::__normal_iterator(__normal_iterator<testing::TestPartResult*,std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>>
                    *this,TestPartResult **param_1)

{
  *(TestPartResult **)this = *param_1;
  return this;
}
