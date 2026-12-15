// 功能：TestPartResult::ExtractSummary：截取失败消息中 "\nStack trace:\n" 之前的部分作为摘要，否则返回全文。
// 名称：ExtractSummary[abi:cxx11]
// 地址：0xa5778
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestPartResult::ExtractSummary[abi:cxx11](char const*) */

TestPartResult * __thiscall
testing::TestPartResult::ExtractSummary_abi_cxx11_(TestPartResult *this,char *param_1)

{
  allocator aaStack_1c [4];
  allocator aaStack_18 [4];
  char *local_14;

  local_14 = strstr(param_1,"\nStack trace:\n");
  if (local_14 == (char *)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,param_1,aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string<char_const*,void>((string *)this,param_1,local_14,aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  return this;
}
