// 功能：MatcherBase：执行赋值操作。
// 名称：operator=
// 地址：0xbf8dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::MatcherBase<std::__cxx11::string
   >::TEMPNAMEPLACEHOLDERVALUE(testing::internal::MatcherBase<std::__cxx11::string >&&) */

MatcherBase<std::__cxx11::string> * __thiscall
testing::internal::MatcherBase<std::__cxx11::string>::operator=
          (MatcherBase<std::__cxx11::string> *this,MatcherBase *param_1)

{
  undefined4 uVar1;

  if (this != (MatcherBase<std::__cxx11::string> *)param_1) {
    Destroy(this);
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0xc) = uVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return this;
}
