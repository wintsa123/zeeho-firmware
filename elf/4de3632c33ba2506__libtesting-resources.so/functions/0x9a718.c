// 功能：通过过程链接表转发对 testing::internal::MatcherBase::Init 的调用。
// 名称：Init<testing::internal::EqMatcher<std::__cxx11::string>>
// 地址：0x9a718
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::
Init<testing::internal::EqMatcher<std::__cxx11::string>>
          (MatcherBase<std::__cxx11::string_const&> *this,EqMatcher *param_1)

{
  Init<testing::internal::EqMatcher<std::__cxx11::string>>(this,param_1);
  return;
}
