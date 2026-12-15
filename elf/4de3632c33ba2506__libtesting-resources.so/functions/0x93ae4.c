// 功能：通过过程链接表转发对 testing::Matcher::Matcher 的调用。
// 名称：Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
// 地址：0x93ae4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::Matcher<std::__cxx11::string_const&>::
Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
          (Matcher<std::__cxx11::string_const&> *this,EqMatcher *param_1)

{
  Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>(this,param_1);
  return;
}
