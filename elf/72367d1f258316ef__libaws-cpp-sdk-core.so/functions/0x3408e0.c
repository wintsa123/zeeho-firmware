// 功能：DateTime::ToGmtString()：把时间戳转换为 UTC tm，用 strftime 格式化到 100 字节缓冲并返回字符串。
// 名称：ToGmtString[abi:cxx11]
// 地址：0x3408e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::ToGmtString[abi:cxx11](char const*) const */

char * Aws::Utils::DateTime::ToGmtString_abi_cxx11_(char *param_1)

{
  char *in_r2;
  char acStack_9c [100];
  tm tStack_38;
  allocator aaStack_c [4];

  ConvertTimestampToGmtStruct();
  strftime(acStack_9c,100,in_r2,&tStack_38);
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)param_1,acStack_9c,aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return param_1;
}
