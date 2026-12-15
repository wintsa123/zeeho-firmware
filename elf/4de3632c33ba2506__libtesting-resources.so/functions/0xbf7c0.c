// 功能：构造 ComparisonBase 对象。
// 名称：ComparisonBase
// 地址：0xbf7c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string >,
   std::__cxx11::string,
   testing::internal::AnyEq>::ComparisonBase(testing::internal::ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string
   >, std::__cxx11::string, testing::internal::AnyEq>&&) */

ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
* __thiscall
testing::internal::
ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
::ComparisonBase(ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
                 *this,ComparisonBase *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  return this;
}
