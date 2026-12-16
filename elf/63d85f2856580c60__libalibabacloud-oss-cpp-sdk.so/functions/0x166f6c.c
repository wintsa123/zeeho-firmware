// 功能：通过过程链接表转发对 std::setfill 的调用。
// 名称：setfill<char>
// 地址：0x166f6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::setfill<char>(char param_1)

{
  setfill<char>(param_1);
  return;
}
