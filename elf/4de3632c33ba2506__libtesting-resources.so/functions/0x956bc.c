// 功能：通过过程链接表转发对 testing::internal::ComparisonBase::Unwrap 的调用。
// 名称：Unwrap<std::__cxx11::string>
// 地址：0x956bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * testing::internal::
         ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
         ::Unwrap<std::__cxx11::string>(string *param_1)

{
  string *psVar1;

  psVar1 = Unwrap<std::__cxx11::string>(param_1);
  return psVar1;
}
