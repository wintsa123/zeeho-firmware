// 功能：构造 Matcher 对象。
// 名称：Matcher
// 地址：0xa3f86
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string const&>::Matcher(std::__cxx11::string const&) */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::Matcher
          (Matcher<std::__cxx11::string_const&> *this,string *param_1)

{
  Matcher<std::__cxx11::string_const&> aMStack_50 [16];
  testing atStack_40 [24];
  string asStack_28 [28];

  internal::MatcherBase<std::__cxx11::string_const&>::MatcherBase
            ((MatcherBase<std::__cxx11::string_const&> *)this);
  *(undefined ***)this = &PTR__Matcher_000ebd3c;
  std::__cxx11::string::string(asStack_28,param_1);
  Eq<std::__cxx11::string>(atStack_40,asStack_28);
  Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
            (aMStack_50,(EqMatcher *)atStack_40);
  operator=(this,aMStack_50);
  ~Matcher(aMStack_50);
  internal::EqMatcher<std::__cxx11::string>::~EqMatcher
            ((EqMatcher<std::__cxx11::string> *)atStack_40);
  std::__cxx11::string::~string(asStack_28);
  return this;
}
