// 功能：通过过程链接表转发对 std::ios::rdbuf 的调用。
// 名称：rdbuf
// 地址：0x15ea94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::rdbuf(streambuf *param_1)

{
  rdbuf(param_1);
  return;
}
