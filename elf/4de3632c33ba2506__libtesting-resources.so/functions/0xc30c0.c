// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<testing::TestSuite**>
// 地址：0xc30c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestSuite* const*, std::vector<testing::TestSuite*,
   std::allocator<testing::TestSuite*> >
   >::__normal_iterator<testing::TestSuite**>(__gnu_cxx::__normal_iterator<testing::TestSuite**,
   __gnu_cxx::__enable_if<std::__are_same<testing::TestSuite**, testing::TestSuite**>::__value,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >::__type> const&) */

__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
::__normal_iterator<testing::TestSuite**>
          (__normal_iterator<testing::TestSuite*const*,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
           *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
           ::base((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                   *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
