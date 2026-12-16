// 功能：构造 Matcher 对象。
// 名称：Matcher
// 地址：0xa4010
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string const&>::Matcher(char const*) */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::Matcher
          (Matcher<std::__cxx11::string_const&> *this,char *param_1)

{
  Matcher<std::__cxx11::string_const&> aMStack_58 [20];
  testing atStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  internal::MatcherBase<std::__cxx11::string_const&>::MatcherBase
            ((MatcherBase<std::__cxx11::string_const&> *)this);
  *(undefined ***)this = &PTR__Matcher_000ebd3c;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,param_1,aaStack_14);
  Eq<std::__cxx11::string>(atStack_44,asStack_2c);
  Matcher<testing::internal::EqMatcher<std::__cxx11::string>,void>
            (aMStack_58,(EqMatcher *)atStack_44);
  operator=(this,aMStack_58);
  ~Matcher(aMStack_58);
  internal::EqMatcher<std::__cxx11::string>::~EqMatcher
            ((EqMatcher<std::__cxx11::string> *)atStack_44);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
