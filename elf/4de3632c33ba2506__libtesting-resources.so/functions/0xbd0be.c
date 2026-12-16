// 功能：Matcher：执行赋值操作。
// 名称：operator=
// 地址：0xbd0be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Matcher<std::__cxx11::string
   const&>::TEMPNAMEPLACEHOLDERVALUE(testing::Matcher<std::__cxx11::string const&>&&) */

Matcher<std::__cxx11::string_const&> * __thiscall
testing::Matcher<std::__cxx11::string_const&>::operator=
          (Matcher<std::__cxx11::string_const&> *this,Matcher *param_1)

{
  internal::MatcherBase<std::__cxx11::string_const&>::operator=
            ((MatcherBase<std::__cxx11::string_const&> *)this,(MatcherBase *)param_1);
  return this;
}
