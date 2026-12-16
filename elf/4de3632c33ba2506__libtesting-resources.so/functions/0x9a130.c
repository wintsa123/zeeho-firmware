// 功能：通过过程链接表转发对 testing::internal::TestSuiteNameIs::operator() 的调用。
// 名称：operator()
// 地址：0x9a130
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::TestSuiteNameIs::operator()(TestSuiteNameIs *this,TestSuite *param_1)

{
  operator()(this,param_1);
  return;
}
