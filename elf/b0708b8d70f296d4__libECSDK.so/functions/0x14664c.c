// 功能：实现 HandleSigHup：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "sigraised == SIGHUP"，并访问全局量 DAT_003635c0，根据条件分支处理。
// 名称：HandleSigHup
// 地址：0x14664c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigHup(int param_1)

{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGHUP","src/mDNSInterface.c",0x46,"HandleSigHup");
  }
  DAT_003635c0 = param_1;
  return;
}
