// 功能：构造 ParameterizedTestSuiteRegistry 对象。
// 名称：ParameterizedTestSuiteRegistry
// 地址：0xbab12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ParameterizedTestSuiteRegistry::ParameterizedTestSuiteRegistry() */

ParameterizedTestSuiteRegistry * __thiscall
testing::internal::ParameterizedTestSuiteRegistry::ParameterizedTestSuiteRegistry
          (ParameterizedTestSuiteRegistry *this)

{
  std::
  vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
  ::vector((vector<testing::internal::ParameterizedTestSuiteInfoBase*,std::allocator<testing::internal::ParameterizedTestSuiteInfoBase*>>
            *)this);
  return this;
}
