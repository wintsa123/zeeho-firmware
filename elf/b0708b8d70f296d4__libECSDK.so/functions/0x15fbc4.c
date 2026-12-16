// 功能：实现 mDNSCoreRestartQueries：处理相关业务逻辑；调用 DNSTypeName、LogMsgWithLevel、s、FUN_0015fa1c，使用字符串 "mDNSCoreRestartQueries: ERROR m->CurrentQuest…"，根据条件分支处理，包含循环遍历。
// 名称：mDNSCoreRestartQueries
// 地址：0x15fbc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreRestartQueries(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x138);
  if (iVar5 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar5 + 0x234));
    LogMsgWithLevel(0,"mDNSCoreRestartQueries: ERROR m->CurrentQuestion already set: %##s (%s)",
                    iVar5 + 0x134,uVar1);
  }
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x130);
  piVar4 = (int *)*(int *)(param_1 + 0x130);
  while (piVar2 = piVar4, piVar2 != (int *)0x0) {
    piVar4 = (int *)*piVar2;
    *(int **)(param_1 + 0x138) = piVar4;
    if (((*(short *)((int)piVar2 + 0x132) != 0) && (0 < piVar2[4])) && (piVar2[0xe] == 0)) {
      FUN_0015fa1c(param_1,piVar2,1,piVar4,param_4);
      piVar4 = (int *)*(int *)(param_1 + 0x138);
    }
  }
  piVar4 = *(int **)(param_1 + 0x130);
  if (piVar4 != (int *)0x0) {
    iVar5 = (mDNSPlatformOneSecond + 2) / 3;
    do {
      if (((*(short *)((int)piVar4 + 0x132) == 0) && (0 < piVar4[4])) && (piVar4[0xe] == 0)) {
        piVar4[4] = iVar5;
        piVar4[0x2a] = 2;
        iVar6 = *(int *)(param_1 + 0xdc);
        piVar4[7] = 0;
        piVar4[3] = iVar6 - iVar5;
        iVar6 = *(int *)(param_1 + 0xdc);
        piVar2 = piVar4 + 0x11;
        do {
          piVar3 = piVar2 + 3;
          if (piVar2[-1] - iVar6 < 0) {
            *piVar2 = 0;
          }
          piVar2 = piVar3;
        } while (piVar3 != piVar4 + 0x29);
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xdc);
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}
