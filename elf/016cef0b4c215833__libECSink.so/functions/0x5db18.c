// 功能：调用 ECIntegration::start 并返回其结果。
// 名称：start
// 地址：0x5db18
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::start() */

undefined4 ECSink::start(void)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::start();
  return uVar1;
}
