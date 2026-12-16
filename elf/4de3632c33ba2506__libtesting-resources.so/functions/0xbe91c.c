// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xbe91c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*> >::end() */

undefined4 __thiscall
std::
vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
::end(vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
  ::__normal_iterator((__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
                       *)&local_c,(ParameterizedTestSuiteInfoBase ***)(this + 4));
  return local_c;
}
