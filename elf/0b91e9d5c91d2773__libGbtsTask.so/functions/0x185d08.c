// 功能：实现 CsrBtScDmSmUserConfirmationRequestIndBondingS：处理相关业务逻辑；调用 CsrBtScIoLimitier、CsrBtScGetAssocModel、__stack_chk_fail、CsrBtScStartUi，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmUserConfirmationRequestIndBondingS
// 地址：0x185d08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmUserConfirmationRequestIndBondingS(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x143) = 4;
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar5 + 0x18);
  if (*(char *)(param_1 + 0x14c) == '\0') {
    uVar3 = CsrBtScIoLimitier(param_1,*(undefined1 *)(iVar5 + 0x1c));
    uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(iVar5 + 0x1d));
    uVar2 = CsrBtScGetAssocModel(uVar3,uVar4);
    *(undefined1 *)(param_1 + 0x2d) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x2d) = 2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar5 + 0x14);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScStartUi(param_1);
  return;
}
