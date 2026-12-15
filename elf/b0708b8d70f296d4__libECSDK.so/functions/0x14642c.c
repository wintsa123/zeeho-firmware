// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNS_DeregisterService_drt、printf，使用字符串 "%s: Deregistered service %d "，并访问全局量 DAT_003634ac，包含循环遍历。
// 名称：FUN_0014642c
// 地址：0x14642c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0014642c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_003634ac;
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xdc8);
    mDNS_DeregisterService_drt(&DAT_003635dc,iVar1,0);
    printf("%s: Deregistered service %d\n","mDNSResponderPosix",*(int *)(iVar1 + 0xdcc));
    iVar1 = iVar2;
  }
  return;
}
