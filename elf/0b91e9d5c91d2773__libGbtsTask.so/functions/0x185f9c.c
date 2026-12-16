// 功能：实现 CsrBtScSspNotificationResBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtScStopBondTimer、CsrBtCmAclDetachReqSendEx、CsrBtScBondReqCancelHandlerAllowReset、__stack_chk_fail，操作全局量 LAB_00186036，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScSspNotificationResBondingS
// 地址：0x185f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSspNotificationResBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x144) == '\x01') {
    iVar2 = CsrBtBdAddrEq(param_1 + 0x48,(undefined4 *)(iVar3 + 4));
    if ((iVar2 != 0) && (*(char *)(param_1 + 0x50) == *(char *)(iVar3 + 0xe))) {
      *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar3 + 0xd);
      *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar3 + 0xc);
      *(undefined1 *)(param_1 + 0x86) = *(undefined1 *)(iVar3 + 2);
      CsrBtScStopBondTimer(param_1);
      *(undefined1 *)(param_1 + 0x144) = 2;
      *(undefined1 *)(param_1 + 0x143) = 5;
      if (*(char *)(iVar3 + 2) == '\0') {
        CsrBtCmAclDetachReqSendEx
                  (CSR_BT_SC_IFACEQUEUE,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                   0xffffffff,0);
        if (iVar1 == __stack_chk_guard) {
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
          return;
        }
        goto LAB_00186036;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00186036:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
