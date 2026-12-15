// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*&&>
// 地址：0xd2e52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::MatcherBase<std::__cxx11::string const&> const*&&
   std::forward<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*&&>(std::remove_reference<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*&&>::type&) */

MatcherBase **
std::forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*&&>(type *param_1)

{
  return (MatcherBase **)param_1;
}
