// 功能：通过过程链接表转发对 testing::internal::EqMatcher::EqMatcher 的调用。
// 名称：EqMatcher
// 地址：0x93ebc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::EqMatcher<std::__cxx11::string>::EqMatcher
          (EqMatcher<std::__cxx11::string> *this,EqMatcher *param_1)

{
  EqMatcher(this,param_1);
  return;
}
