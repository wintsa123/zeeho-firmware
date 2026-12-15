// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 debugf_、SetNextQueryTime，使用字符串 "StartLLQPolling: %##s"，读写参数对象字段。
// 名称：FUN_001486a8
// 地址：0x1486a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001486a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  debugf_("StartLLQPolling: %##s",param_2 + 0x134);
  *(undefined4 *)(param_2 + 0x100) = 4;
  iVar2 = mDNSPlatformOneSecond;
  iVar1 = mDNSPlatformOneSecond * 3;
  *(int *)(param_2 + 0x10) = iVar1;
  *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xdc) + iVar2 * -3 + 1;
  SetNextQueryTime(param_1,param_2,iVar1,param_4);
  return;
}
