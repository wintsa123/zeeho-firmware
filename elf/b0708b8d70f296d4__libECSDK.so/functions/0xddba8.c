// 功能：通过过程链接表转发对 std::unexpected 的调用。
// 名称：unexpected
// 地址：0xddba8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::unexpected(void)

{
  unexpected();
  return;
}
