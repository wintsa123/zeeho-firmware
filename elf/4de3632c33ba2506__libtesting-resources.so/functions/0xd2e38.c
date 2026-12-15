// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
// 地址：0xd2e38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*, testing::internal::EqMatcher<std::__cxx11::string > const*> >::type& std::get<0u,
   testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string >
   const*>(std::tuple<testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string > const*>&) */

type * std::
       get<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
