// 功能：实现 HandleSigUsr1：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "sigraised == SIGUSR1"，并访问全局量 DAT_003635bc，根据条件分支处理。
// 名称：HandleSigUsr1
// 地址：0x146614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigUsr1(int param_1)

{
  if (param_1 != 10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGUSR1","src/mDNSInterface.c",0x3c,"HandleSigUsr1");
  }
  DAT_003635bc = 1;
  return;
}
