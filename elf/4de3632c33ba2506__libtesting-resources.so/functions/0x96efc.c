// 功能：通过过程链接表转发对 testing::internal::ComparisonBase::DescribeTo 的调用。
// 名称：DescribeTo
// 地址：0x96efc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::
ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
::DescribeTo(ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
             *this,ostream *param_1)

{
  DescribeTo(this,param_1);
  return;
}
