// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::Matcher<std::__cxx11::string_const&>&>
// 地址：0xbefd0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::Matcher<std::__cxx11::string const&>&>::type&&
   std::move<testing::Matcher<std::__cxx11::string const&>&>(testing::Matcher<std::__cxx11::string
   const&>&) */

type * std::move<testing::Matcher<std::__cxx11::string_const&>&>(Matcher *param_1)

{
  return (type *)param_1;
}
