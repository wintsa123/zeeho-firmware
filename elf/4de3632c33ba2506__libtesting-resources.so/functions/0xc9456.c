// 功能：构造 TestPartResult 对象。
// 名称：TestPartResult
// 地址：0xc9456
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::TestPartResult(testing::TestPartResult const&) */

TestPartResult * __thiscall
testing::TestPartResult::TestPartResult(TestPartResult *this,TestPartResult *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  return this;
}
