// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00159b44、mDNS_RegisterService、LogMsgWithLevel，使用字符串 "stopped"，并访问全局量 DAT_002c2bb0，根据条件分支处理。
// 名称：FUN_0016113c
// 地址：0x16113c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016113c(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  bool bVar3;
  undefined1 auStack_60 [68];

  bVar3 = *(int *)(param_1 + 0x2898) != 0;
  *(bool *)(param_1 + 0x2890) = bVar3;
  if (bVar3) {
    FUN_00159b44(param_1,auStack_60);
    mDNS_RegisterService
              (param_1,param_2,auStack_60,&DAT_002c2bb0,&DAT_002bc90c,0,
               **(undefined2 **)(param_1 + 0x2898),"",1,0,0,0,&LAB_00161220_1,0,0);
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x710);
      if (*(char *)(param_1 + 0x2890) == '\0') {
        pcVar2 = "stopped";
      }
      else {
        pcVar2 = "started";
      }
      goto LAB_00161174;
    }
  }
  else if (mDNS_LoggingEnabled != 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x710);
    pcVar2 = "stopped";
LAB_00161174:
    LogMsgWithLevel(2,"Sleep Proxy Server %#s %s",uVar1,pcVar2);
    return;
  }
  return;
}
