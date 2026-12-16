// 功能：实现 CsrBtScPasskeyResLocalActiveBondingS：处理相关业务逻辑；调用 CsrBtScStopBondTimer、CsrBtCmScDmPinRequestNegRes、CsrBtScBondReqCancelHandlerAllowReset、CsrBtCmScDmPinRequestRes、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPasskeyResLocalActiveBondingS
// 地址：0x1847b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResLocalActiveBondingS(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(iVar5 + 0xd);
  uVar4 = __stack_chk_guard;
  *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(iVar5 + 0xc);
  uVar1 = *(undefined1 *)(iVar5 + 2);
  *(undefined1 *)(param_1 + 0xa2) = 2;
  *(undefined1 *)((int)param_1 + 0x143) = 5;
  *(undefined1 *)(param_1 + 0x43) = uVar1;
  uVar2 = CsrBtScStopBondTimer();
  uVar7 = CONCAT44(uVar4,uVar2);
  if (*(char *)(iVar5 + 2) == '\0') {
    uVar7 = CsrBtCmScDmPinRequestNegRes
                      (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26));
    if (uVar4 == __stack_chk_guard) {
      CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
      return;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iVar5 + 0xe);
    if (uVar3 == 0) {
      *(byte *)(iVar5 + 0xf) = *(byte *)(iVar5 + 0xe);
      uVar3 = 1;
      *(undefined1 *)(iVar5 + 0xe) = 1;
    }
    bVar6 = uVar4 == __stack_chk_guard;
    uVar4 = uVar3;
    if (bVar6) {
      CsrBtCmScDmPinRequestRes
                (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26),uVar3,iVar5 + 0xf);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar4);
}
