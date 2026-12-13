// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<OALController,ECIntegration*>
// 地址：0x4df6c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::make_shared<OALController,ECIntegration*>(ECIntegration **param_1)

{
  make_shared<OALController,ECIntegration*>(param_1);
  return;
}
