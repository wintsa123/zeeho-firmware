// 功能：TestSuiteNameIs：执行函数调用运算。
// 名称：operator()
// 地址：0xbe100
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestSuiteNameIs::TEMPNAMEPLACEHOLDERVALUE(testing::TestSuite const*) const */

undefined4 __thiscall
testing::internal::TestSuiteNameIs::operator()(TestSuiteNameIs *this,TestSuite *param_1)

{
  char *__s1;
  char *__s2;
  int iVar1;

  if (param_1 != (TestSuite *)0x0) {
    __s1 = (char *)TestSuite::name();
    __s2 = (char *)std::__cxx11::string::c_str();
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}
