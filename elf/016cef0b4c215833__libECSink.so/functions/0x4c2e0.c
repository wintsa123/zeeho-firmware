// 功能：通过过程链接表转发对 getTimeUs 的调用。
// 名称：getTimeUs
// 地址：0x4c2e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void getTimeUs(void)

{
  getTimeUs();
  return;
}
