// 功能：实现 HandleSigInt：中止执行流程或报告断言失败；调用 __assert_fail、fwrite，使用字符串 "sigraised == SIGINT"，并访问全局量 DAT_003635c4，根据条件分支处理。
// 名称：HandleSigInt
// 地址：0x146680
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigInt(int param_1)

{
  if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGINT","src/mDNSInterface.c",0x4f,"HandleSigInt");
  }
  if (0 < gMDNSPlatformPosixVerboseLevel) {
    fwrite("\nSIGINT\n",1,8,stderr);
  }
  DAT_003635c4 = 1;
  return;
}
