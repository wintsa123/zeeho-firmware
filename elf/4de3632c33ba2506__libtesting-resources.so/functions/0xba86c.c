// 功能：构造 TestPartResult 对象。
// 名称：TestPartResult
// 地址：0xba86c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::TestPartResult(testing::TestPartResult::Type, char const*, int, char
   const*) */

TestPartResult * __thiscall
testing::TestPartResult::TestPartResult
          (TestPartResult *this,undefined4 param_2,char *param_3,undefined4 param_4,char *param_5)

{
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  *(undefined4 *)this = param_2;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  *(undefined4 *)(this + 0x1c) = param_4;
  ExtractSummary_abi_cxx11_(this + 0x20,param_5);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x38),param_5,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
