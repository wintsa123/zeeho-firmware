// 功能：构造 Matcher 对象。
// 名称：Matcher
// 地址：0xba774
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string const&>::Matcher(testing::Matcher<std::__cxx11::string
   const&>&&) */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::Matcher
          (Matcher<std::__cxx11::string_const&> *this,Matcher *param_1)

{
  internal::MatcherBase<std::__cxx11::string_const&>::MatcherBase
            ((MatcherBase<std::__cxx11::string_const&> *)this,(MatcherBase *)param_1);
  *(undefined ***)this = &PTR__Matcher_000ebd3c;
  return this;
}
