// 功能：通过过程链接表转发对 std::ios::fail 的调用。
// 名称：fail
// 地址：0x166a5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::fail(void)

{
  fail();
  return;
}
