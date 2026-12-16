// 功能：构造 MatcherBase 对象。
// 名称：MatcherBase
// 地址：0xbe760
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string
   const&>::MatcherBase(testing::internal::MatcherBase<std::__cxx11::string const&>&&) */

MatcherBase<std::__cxx11::string_const&> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::MatcherBase
          (MatcherBase<std::__cxx11::string_const&> *this,MatcherBase *param_1)

{
  undefined4 uVar1;

  MatcherDescriberInterface::MatcherDescriberInterface((MatcherDescriberInterface *)this);
  *(undefined ***)this = &PTR__MatcherBase_000ebd54;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return this;
}
