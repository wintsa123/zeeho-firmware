// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::internal::EqMatcher<std::__cxx11::string>&>
// 地址：0xd1a52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::internal::EqMatcher<std::__cxx11::string >&>::type&&
   std::move<testing::internal::EqMatcher<std::__cxx11::string
   >&>(testing::internal::EqMatcher<std::__cxx11::string >&) */

type * std::move<testing::internal::EqMatcher<std::__cxx11::string>&>(EqMatcher *param_1)

{
  return (type *)param_1;
}
