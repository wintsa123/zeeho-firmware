// 功能：构造 MatcherBase 对象。
// 名称：MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
// 地址：0xc4640
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string
   >::MatcherBase<testing::internal::EqMatcher<std::__cxx11::string >,
   void>(testing::internal::EqMatcher<std::__cxx11::string >&&) */

MatcherBase<std::__cxx11::string> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::
MatcherBase<testing::internal::EqMatcher<std::__cxx11::string>,void>
          (MatcherBase<std::__cxx11::string> *this,EqMatcher *param_1)

{
  EqMatcher *pEVar1;

  MatcherDescriberInterface::MatcherDescriberInterface((MatcherDescriberInterface *)this);
  *(undefined ***)this = &PTR__MatcherBase_000ebd24;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 8) = 0;
  pEVar1 = std::forward<testing::internal::EqMatcher<std::__cxx11::string>>((type *)param_1);
  Init<testing::internal::EqMatcher<std::__cxx11::string>>(this,pEVar1);
  return this;
}
