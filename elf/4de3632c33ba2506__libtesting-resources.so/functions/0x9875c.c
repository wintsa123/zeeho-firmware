// 功能：通过过程链接表转发对 testing::internal::MatcherBase::IsShared 的调用。
// 名称：IsShared
// 地址：0x9875c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::IsShared
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  IsShared(this);
  return;
}
