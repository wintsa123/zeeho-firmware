// 功能：实现 CsrBtScPasskeyResLocalBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtScStopBondTimer、CsrBtCmScDmPinRequestNegRes、CsrBtScBondReqCancelHandlerAllowReset、CsrBtCmScDmPinRequestRes，操作全局量 LAB_001848f6，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPasskeyResLocalBondingS
// 地址：0x18488c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResLocalBondingS(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;

  uVar5 = __stack_chk_guard;
  if ((*(char *)(param_1 + 0xa2) == '\x01') &&
     (iVar3 = CsrBtBdAddrEq(param_1 + 0x24,*(int *)(param_1 + 0x10) + 4), uVar4 = __stack_chk_guard,
     iVar3 != 0)) {
    if (*(char *)((int)param_1 + 0x141) == '\x01') {
      if (uVar5 == __stack_chk_guard) {
        iVar3 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(iVar3 + 0xd);
        uVar5 = __stack_chk_guard;
        *(undefined1 *)((int)param_1 + 0x85) = *(undefined1 *)(iVar3 + 0xc);
        uVar1 = *(undefined1 *)(iVar3 + 2);
        *(undefined1 *)(param_1 + 0xa2) = 2;
        *(undefined1 *)((int)param_1 + 0x143) = 5;
        *(undefined1 *)(param_1 + 0x43) = uVar1;
        uVar2 = CsrBtScStopBondTimer();
        uVar7 = CONCAT44(uVar5,uVar2);
        if (*(char *)(iVar3 + 2) == '\0') {
          uVar7 = CsrBtCmScDmPinRequestNegRes
                            (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26));
          if (uVar5 == __stack_chk_guard) {
            CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
            return;
          }
        }
        else {
          uVar4 = (uint)*(byte *)(iVar3 + 0xe);
          if (uVar4 == 0) {
            *(byte *)(iVar3 + 0xf) = *(byte *)(iVar3 + 0xe);
            uVar4 = 1;
            *(undefined1 *)(iVar3 + 0xe) = 1;
          }
          bVar6 = uVar5 == __stack_chk_guard;
          uVar5 = uVar4;
          if (bVar6) {
            CsrBtCmScDmPinRequestRes
                      (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26),uVar4,
                       iVar3 + 0xf);
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5);
      }
      goto LAB_001848f6;
    }
    if (*(char *)((int)param_1 + 0x141) == '\x02') {
      if (uVar5 == __stack_chk_guard) {
        CsrBtCmScDmPinRequestNegRes(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26))
        ;
        uVar5 = __stack_chk_guard;
        *(undefined1 *)(param_1 + 0xa2) = 2;
        *(undefined1 *)((int)param_1 + 0x143) = 5;
        if (uVar4 != uVar5) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_001848f6;
    }
  }
  if (uVar5 == __stack_chk_guard) {
    return;
  }
LAB_001848f6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
