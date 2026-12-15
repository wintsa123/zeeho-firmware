// 功能：通过过程链接表转发对 std::cref 的调用。
// 名称：cref<Aws::Config::Profile::SsoSession>
// 地址：0x300474
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::cref<Aws::Config::Profile::SsoSession>(SsoSession *param_1)

{
  cref<Aws::Config::Profile::SsoSession>(param_1);
  return;
}
