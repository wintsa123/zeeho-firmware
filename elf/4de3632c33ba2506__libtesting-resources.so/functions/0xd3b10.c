// 功能：从描述器二元组中取出第 0 项 MatcherBase<const string&> const* 指针并返回其引用。
// 名称：__get_helper<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0xd3b10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::MatcherBase<std::__cxx11::string const&> const*& std::__get_helper<0u,
   testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string > const*>(std::_Tuple_impl<0u,
   testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string > const*>&) */

MatcherBase **
std::
__get_helper<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
          (_Tuple_impl *param_1)

{
  MatcherBase **ppMVar1;

  ppMVar1 = (MatcherBase **)
            _Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
            ::_M_head(param_1);
  return ppMVar1;
}
