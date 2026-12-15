// 功能：通过过程链接表转发对 testing::internal::ComparisonBase::MatchAndExplain 的调用。
// 名称：MatchAndExplain<std::__cxx11::string>
// 地址：0x9a2c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool testing::internal::
     ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
     ::MatchAndExplain<std::__cxx11::string>(string *param_1,ostream *param_2)

{
  bool bVar1;

  bVar1 = MatchAndExplain<std::__cxx11::string>(param_1,param_2);
  return bVar1;
}
