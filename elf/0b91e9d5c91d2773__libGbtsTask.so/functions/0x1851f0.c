// 功能：实现 CsrBtScPasskeyResRemoteBondingS：处理相关业务逻辑；调用 CsrBtBdAddrEq、CsrBtCmScDmPinRequestNegRes、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScStartRemoteBondTimer、CsrBtCmScDmPinRequestRes，操作全局量 LAB_00185294，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScPasskeyResRemoteBondingS
// 地址：0x1851f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPasskeyResRemoteBondingS(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x144) == '\x01') {
    puVar4 = (undefined4 *)(param_1 + 0x48);
    iVar2 = CsrBtBdAddrEq(puVar4,iVar3 + 4);
    if ((iVar2 != 0) && (*(char *)(param_1 + 0x50) == *(char *)(iVar3 + 0x1f))) {
      *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)(iVar3 + 0xd);
      *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)(iVar3 + 0xc);
      *(undefined1 *)(param_1 + 0x86) = *(undefined1 *)(iVar3 + 2);
      if (*(char *)(iVar3 + 2) == '\0') {
        CsrBtCmScDmPinRequestNegRes(*puVar4,*(undefined4 *)(param_1 + 0x4c));
        if (iVar1 == __stack_chk_guard) {
          CsrBtScBondReqCancelHandlerAllowReset(param_1,*(undefined2 *)(param_1 + 2));
          return;
        }
        goto LAB_00185294;
      }
      if (*(char *)(iVar3 + 0xe) == '\0') {
        *(undefined1 *)(iVar3 + 0xe) = 1;
        *(undefined1 *)(iVar3 + 0xf) = 0;
      }
      CsrBtScStartRemoteBondTimer(param_1);
      CsrBtCmScDmPinRequestRes
                (*puVar4,*(undefined4 *)(param_1 + 0x4c),*(undefined1 *)(iVar3 + 0xe),iVar3 + 0xf);
      *(undefined1 *)(param_1 + 0x144) = 2;
      *(undefined1 *)(param_1 + 0x143) = 5;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00185294:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
