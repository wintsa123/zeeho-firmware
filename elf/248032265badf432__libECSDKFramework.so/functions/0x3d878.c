// 功能：通过过程链接表转发对 std::ios::init 的调用。
// 名称：init
// 地址：0x3d878
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ios::init(streambuf *param_1)

{
  init(param_1);
  return;
}
