// 功能：通过过程链接表转发对 testing::internal::MatcherBase::MatchAndExplain 的调用。
// 名称：MatchAndExplain
// 地址：0x9ad48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::MatchAndExplain
          (MatcherBase<std::__cxx11::string_const&> *this,string *param_1,
          MatchResultListener *param_2)

{
  MatchAndExplain(this,param_1,param_2);
  return;
}
