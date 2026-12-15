// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// 名称：FUN_0019dc90
// 地址：0x19dc90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019dc90(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  bVar3 = param_4 == 2;
  local_2c = __stack_chk_guard;
  local_38 = param_2;
  uStack_34 = param_3;
  iVar4 = CsrBtCmReturnNumOfConnectionsToPeerDevice(param_1,param_2,param_3);
  bVar1 = false;
  if (iVar4 != 0 && bVar3) {
    bVar1 = 3 < *(byte *)(param_1 + 0x5c);
  }
  uVar2 = (undefined1)param_4;
  for (piVar6 = *(int **)(param_1 + 0x5d8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    iVar4 = piVar6[3];
    if (((iVar4 != 0) && ((*(uint *)(iVar4 + 0x24) & 0xfffffffb) == 8)) &&
       (iVar4 = CsrBtBdAddrEq(&local_38,iVar4 + 0x10), iVar4 != 0)) {
      iVar4 = piVar6[3];
      *(undefined1 *)(iVar4 + 0x28) = uVar2;
      if (((*(int *)(iVar4 + 0x24) == 0xc) &&
          (CsrBtCmRfcModeChangeIndMsgSend(iVar4,param_5,param_4,0,0xc), bVar3)) &&
         (*(int *)(iVar4 + 0x24) == 0xc)) {
        if (*(short *)(iVar4 + 0xe8) == 0) {
          bVar1 = false;
        }
        else if (*(char *)(iVar4 + 0xee) != '\x01') {
          bVar1 = false;
        }
      }
    }
  }
  for (piVar6 = *(int **)(param_1 + 0x5f8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    iVar4 = piVar6[3];
    if (((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0x19 || *(int *)(iVar4 + 4) == 0x14)) &&
       ((iVar5 = CsrBtBdAddrEq(&local_38,iVar4 + 0x38), iVar5 != 0 &&
        ((*(undefined1 *)(iVar4 + 0x4c) = uVar2, *(int *)(iVar4 + 4) == 0x19 &&
         (CsrBtCmL2caModeChangeIndMsgSend(iVar4,param_5,param_4,0,0xc), bVar3)))))) {
      if (*(short *)(iVar4 + 0x60) == 0) {
        bVar1 = false;
      }
      else if (*(char *)(iVar4 + 0x66) != '\x01') {
        bVar1 = false;
      }
    }
  }
  iVar4 = param_1 + 0x630;
  do {
    if ((((*(int *)(iVar4 + -4) == 0x25 || *(int *)(iVar4 + -4) == 0x22) &&
         (iVar5 = CsrBtBdAddrEq(&local_38,iVar4), iVar5 != 0)) &&
        (*(undefined1 *)(iVar4 + 10) = uVar2, *(int *)(iVar4 + -4) == 0x25)) &&
       ((FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar4 + 8,param_5,param_4,0,0xc), bVar3 &&
        (*(int *)(iVar4 + -4) == 0x25)))) {
      if (*(short *)(iVar4 + 0x20) == 0) {
        bVar1 = false;
      }
      else if (*(char *)(iVar4 + 0x26) != '\x01') {
        bVar1 = false;
      }
    }
    iVar4 = iVar4 + 0x30;
  } while (iVar4 != param_1 + 0x7b0);
  if ((bVar1) &&
     ((returnAclConnectionElement(param_1,local_38,uStack_34,&local_30), local_30 == 0 ||
      (*(char *)(local_30 + 0x75) != '\x01')))) {
    CsrBtCmDmCheckSsrReqSend(local_38,uStack_34);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
