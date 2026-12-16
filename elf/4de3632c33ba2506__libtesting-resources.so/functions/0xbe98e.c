// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xbe98e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,
   std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,
   std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
::operator*(__normal_iterator<testing::internal::ParameterizedTestSuiteInfoBase**,std::vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>>
            *this)

{
  return *(undefined4 *)this;
}
