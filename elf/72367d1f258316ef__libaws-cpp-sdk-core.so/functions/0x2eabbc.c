// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::iostream*>
// 地址：0x2eabbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::iostream*>(iostream **param_1,iostream **param_2)

{
  swap<std::iostream*>(param_1,param_2);
  return;
}
