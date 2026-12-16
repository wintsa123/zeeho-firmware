// 功能：构造 EqMatcher 对象。
// 名称：EqMatcher
// 地址：0xc45b6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::EqMatcher<std::__cxx11::string >::EqMatcher(std::__cxx11::string const&) */

EqMatcher<std::__cxx11::string> * __thiscall
testing::internal::EqMatcher<std::__cxx11::string>::EqMatcher
          (EqMatcher<std::__cxx11::string> *this,string *param_1)

{
  ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
  ::ComparisonBase((ComparisonBase<testing::internal::EqMatcher<std::__cxx11::string>,std::__cxx11::string,testing::internal::AnyEq>
                    *)this,param_1);
  return this;
}
