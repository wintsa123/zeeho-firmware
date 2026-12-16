// 功能：实现 HandleSigQuit：中止执行流程或报告断言失败；调用 __assert_fail、fwrite、mDNS_StartExit、mDNS_FinalExit、exit，使用字符串 "sigraised == SIGQUIT"，并访问全局量 DAT_003635dc，根据条件分支处理。
// 名称：HandleSigQuit
// 地址：0x1466e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigQuit(int param_1)

{
  if (param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGQUIT","src/mDNSInterface.c",0x5e,"HandleSigQuit");
  }
  if (0 < gMDNSPlatformPosixVerboseLevel) {
    fwrite("\nSIGQUIT\n",1,9,stderr);
  }
  mDNS_StartExit(&DAT_003635dc);
  mDNS_FinalExit(&DAT_003635dc);
                    /* WARNING: Subroutine does not return */
  exit(0);
}
