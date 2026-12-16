// 功能：通过过程链接表转发对 testing::internal::MatcherBase::~MatcherBase 的调用。
// 名称：~MatcherBase
// 地址：0x9cd58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::MatcherBase<std::__cxx11::string_const&>::~MatcherBase
          (MatcherBase<std::__cxx11::string_const&> *this)

{
  ~MatcherBase(this);
  return;
}
