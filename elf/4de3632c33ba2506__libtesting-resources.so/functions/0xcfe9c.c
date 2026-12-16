// 功能：MatcherBase<const string&>::DescribeImpl：根据 bool 选择调用 EqMatcher 的 DescribeNegationTo 或 DescribeTo，写入 ostream。
// 名称：DescribeImpl<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
// 地址：0xcfe9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void testing::internal::MatcherBase<std::__cxx11::string
   const&>::DescribeImpl<testing::internal::MatcherBase<std::__cxx11::string
   const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string >, false>
   >(testing::internal::MatcherBase<std::__cxx11::string const&> const&, std::ostream*, bool) */

void testing::internal::MatcherBase<std::__cxx11::string_const&>::
     DescribeImpl<testing::internal::MatcherBase<std::__cxx11::string_const&>::ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>>
               (MatcherBase *param_1,ostream *param_2,bool param_3)

{
  ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
  *pCVar1;

  if (param_3) {
    pCVar1 = (ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
              *)ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get(param_1);
    ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
    ::DescribeNegationTo(pCVar1,param_2);
  }
  else {
    pCVar1 = (ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
              *)ValuePolicy<testing::internal::EqMatcher<std::__cxx11::string>,false>::Get(param_1);
    ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
    ::DescribeTo(pCVar1,param_2);
  }
  return;
}
