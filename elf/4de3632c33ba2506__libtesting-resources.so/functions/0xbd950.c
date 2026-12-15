// 功能：析构 TestPropertyKeyIs 对象。
// 名称：~TestPropertyKeyIs
// 地址：0xbd950
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestPropertyKeyIs::~TestPropertyKeyIs() */

TestPropertyKeyIs * __thiscall
testing::internal::TestPropertyKeyIs::~TestPropertyKeyIs(TestPropertyKeyIs *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
