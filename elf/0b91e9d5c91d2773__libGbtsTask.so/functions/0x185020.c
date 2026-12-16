// 功能：实现 CsrBtScDmSmPinRequestIndRemoteBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtCmScDmPinRequestNegRes、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScBondReqCancelHandler、CsrBtScStartPairingWatchdog，操作全局量 LAB_001850f2，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmPinRequestIndRemoteBondingS
// 地址：0x185020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmPinRequestIndRemoteBondingS(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x10);
  puVar6 = (undefined4 *)(iVar7 + 8);
  if ((*(char *)((int)param_1 + 0x141) == '\x02') ||
     (iVar4 = CsrBtBdAddrEq(param_1 + 0x24,puVar6), iVar4 == 0)) {
    CsrBtCmScDmPinRequestNegRes(*puVar6,*(undefined4 *)(iVar7 + 0xc));
    *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(iVar7 + 0x14);
    if ((*(char *)((int)param_1 + 0x141) == '\x02') &&
       (iVar4 = CsrBtBdAddrEq(param_1 + 0x24,puVar6), iVar4 != 0)) {
      if (*(int *)(param_1 + 0x22) == 0) {
        *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar7 + 0x10);
      }
      iVar7 = __stack_chk_guard;
      *(undefined1 *)((int)param_1 + 0x85) = 0;
      if (iVar2 == iVar7) {
        CsrBtScBondReqCancelHandlerAllowReset(param_1,param_1[1]);
        return;
      }
      goto LAB_001850f2;
    }
  }
  else {
    if (*(int *)(param_1 + 0x22) == 0) {
      bVar1 = *(byte *)(param_1 + 0xa2);
      *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar7 + 0x10);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0xa2);
    }
    if (bVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x85) = 0;
      CsrBtScBondReqCancelHandler(param_1,*param_1,0);
      iVar7 = __stack_chk_guard;
      *(undefined1 *)((int)param_1 + 0x111) = 0;
      if (iVar2 == iVar7) {
        CsrBtScStartPairingWatchdog(param_1);
        return;
      }
      goto LAB_001850f2;
    }
    if (bVar1 < 3) {
      if (iVar2 == __stack_chk_guard) {
        *(undefined1 *)((int)param_1 + 0x143) = 4;
        *(undefined1 *)(param_1 + 0xa2) = 1;
        iVar2 = __stack_chk_guard;
        iVar4 = *(int *)(param_1 + 0x10);
        CsrBtScStartPairingWatchdog();
        *(undefined1 *)((int)param_1 + 0x85) = 0;
        CsrBtScBondReqCancelHandler(param_1,param_1[1],0);
        *(undefined1 *)((int)param_1 + 0x111) = 0;
        puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
        uVar5 = *(undefined4 *)(param_1 + 0x22);
        *puVar3 = 0x8000;
        *(undefined4 *)(puVar3 + 2) = uVar5;
        uVar5 = *(undefined4 *)(param_1 + 0x26);
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(puVar3 + 6) = uVar5;
        uVar5 = CsrUtf8StrDup((int)param_1 + 0x51);
        *(undefined4 *)(puVar3 + 8) = uVar5;
        iVar7 = __stack_chk_guard;
        *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_1 + 0x44);
        *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)(iVar4 + 0x14);
        *(undefined1 *)(puVar3 + 0xb) = *(undefined1 *)(param_1 + 0x28);
        if (iVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        CsrSchedMessagePut(param_1[1],0x102,puVar3);
        return;
      }
      goto LAB_001850f2;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_001850f2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
