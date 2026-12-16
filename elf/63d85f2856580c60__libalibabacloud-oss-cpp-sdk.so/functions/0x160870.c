// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::locale>
// 地址：0x160870
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::locale>(locale *param_1,locale *param_2)

{
  swap<std::locale>(param_1,param_2);
  return;
}
