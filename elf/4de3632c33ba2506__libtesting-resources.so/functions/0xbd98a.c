// 功能：析构 TestPartResult 对象。
// 名称：~TestPartResult
// 地址：0xbd98a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::~TestPartResult() */

TestPartResult * __thiscall testing::TestPartResult::~TestPartResult(TestPartResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
