// 功能：实现 mDNS_FinalExit：处理相关业务逻辑；调用 LogMsgWithLevel、mDNSPlatformClose、FUN_00158710、FUN_00158740、debugf_，使用字符串 "mDNS_FinalExit: mDNSPlatformClose"，根据条件分支处理，包含循环遍历。
// 名称：mDNS_FinalExit
// 地址：0x16c41c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_FinalExit(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  if (mDNS_LoggingEnabled != 0) {
    LogMsgWithLevel(3,"mDNS_FinalExit: mDNSPlatformClose");
  }
  piVar3 = (int *)(param_1 + 0x158);
  mDNSPlatformClose(param_1);
  uVar5 = *(undefined4 *)(param_1 + 0x14c);
  iVar2 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    while (iVar4 != 0) {
      while (puVar1 = *(undefined4 **)(iVar4 + 8), puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar4 + 8) = *puVar1;
        if (puVar1[0x10] != 0) {
          iVar2 = iVar2 + 1;
        }
        FUN_00158710(param_1,puVar1);
      }
      *(int *)(iVar4 + 0xc) = iVar4 + 8;
      FUN_00158740(param_1,piVar3);
      iVar4 = *piVar3;
    }
  } while (piVar3 != (int *)(param_1 + 0x924));
  debugf_("mDNS_FinalExit: RR Cache was using %ld records, %lu active",uVar5,iVar2);
  if (*(int *)(param_1 + 0x150) != iVar2) {
    LogMsgWithLevel(0,"*** ERROR *** rrcache_active %lu != m->rrcache_active %lu",iVar2);
  }
  piVar3 = *(int **)(param_1 + 0x1fc0);
  if (piVar3 != (int *)0x0) {
    do {
      iVar2 = piVar3[1];
      uVar5 = GetRRDisplayString_rdb(piVar3 + 1,piVar3[9] + 4,param_1 + 0x37);
      LogMsgWithLevel(0,"mDNS_FinalExit failed to send goodbye for: %p %02X %s",piVar3,(char)iVar2,
                      uVar5);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if (mDNS_LoggingEnabled == 0) {
    return;
  }
  LogMsgWithLevel(3,"mDNS_FinalExit: done");
  return;
}
