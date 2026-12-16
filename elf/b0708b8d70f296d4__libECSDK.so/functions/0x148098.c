// 功能：实现 mDNSPosixListenForSignalInEventLoop：初始化、分配或创建对象并建立所需关联；调用 mDNSPlatformMemZero、sigaction、sigaddset，操作全局量 LAB_00146ce8_1、DAT_0036d4ac，返回处理结果。
// 名称：mDNSPosixListenForSignalInEventLoop
// 地址：0x148098
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNSPosixListenForSignalInEventLoop(int param_1)

{
  int iVar1;
  _union_1051 local_9c [36];

  mDNSPlatformMemZero(local_9c,0x8c);
  local_9c[0].sa_handler = (__sighandler_t)&LAB_00146ce8_1;
  iVar1 = sigaction(param_1,(sigaction *)local_9c,(sigaction *)0x0);
  sigaddset((sigset_t *)&DAT_0036d4ac,param_1);
  return iVar1;
}
