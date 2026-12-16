// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_0001584c、FUN_000321ce、FUN_00028c9c、FUN_00035130，使用字符串 "sendChallengeResponse: %d failed attempts for…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00028d60
// 地址：0x28d60
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028d60(int param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  if (*(int *)(param_2 + 0x10c) == 0) {
    if ((*(int *)(param_2 + 0x38) == 0) || (*(char *)(*(int *)(param_2 + 0x38) + 8) == '\0')) {
      sVar1 = *(short *)(param_2 + 0x120);
      sVar2 = sVar1 + 1;
      *(short *)(param_2 + 0x120) = sVar2;
      if (sVar1 == 3) {
        FUN_0003cd9c(0,"sendChallengeResponse: %d failed attempts for LLQ %##s",3,param_2 + 0x170);
      }
      else {
        if (param_3 == (undefined4 *)0x0) {
          local_24 = *(undefined4 *)(param_2 + 0x140);
          uStack_20 = *(undefined4 *)(param_2 + 0x144);
          local_2c = 0x10001;
          local_28 = 0;
          param_3 = &local_2c;
          local_1c = *(undefined4 *)(param_2 + 0x118);
        }
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
        iVar6 = param_1 + 0x5ce4;
        *(int *)(param_2 + 0x10) = sVar2 * DAT_0006414c * 2;
        FUN_0001584c(param_1,param_2);
        FUN_000321ce(iVar6,*(undefined2 *)(param_2 + 0x16e),1);
        iVar3 = FUN_00028c9c(iVar6,param_1 + 0x5cf0,param_2,param_3);
        if (iVar3 != 0) {
          iVar3 = FUN_00035130(param_1,iVar6,iVar3,0,*(undefined4 *)(param_2 + 0xd8),param_2 + 0xf4,
                               *(undefined2 *)(param_2 + 0x108),0,0,0);
          if (iVar3 == 0) {
            return;
          }
          pcVar5 = " (TCP)";
          if (*(int *)(param_2 + 0x10c) == 0) {
            pcVar5 = "";
          }
          pcVar4 = "sendChallengeResponse: mDNSSendDNSMessage%s failed: %d";
          goto LAB_00028d80;
        }
      }
      FUN_00028b10(param_1,param_2);
      return;
    }
    iVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar4 = "sendChallengeResponse: ERROR!!: Private Query %##s (%s)";
    pcVar5 = (char *)(param_2 + 0x170);
  }
  else {
    iVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar4 = "sendChallengeResponse: ERROR!!: question %##s (%s) tcp non-NULL";
    pcVar5 = (char *)(param_2 + 0x170);
  }
LAB_00028d80:
  FUN_0003cd9c(0,pcVar4,pcVar5,iVar3);
  return;
}
