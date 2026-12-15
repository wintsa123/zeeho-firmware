// 功能：实现 CsrBtScStartUi：初始化、分配或创建对象并建立所需关联；调用 CsrBtScStartPairingWatchdog、CsrBtScAclPresent、CsrBtScFriendlyNameValid、ap_get_module、CsrBtScLookupPairedType，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScStartUi
// 地址：0x18ac54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScStartUi(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtScStartPairingWatchdog();
  if ((*(int *)(param_1 + 0x44) == 0) &&
     (iVar2 = CsrBtScAclPresent(param_1,*(undefined4 *)(param_1 + 0x48),
                                *(undefined4 *)(param_1 + 0x4c),&iStack_20), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iStack_20 * 0xc + param_1 + 0x8c);
  }
  iVar2 = CsrBtScFriendlyNameValid(param_1);
  if (((iVar2 == 0) || (*(int *)(param_1 + 0x44) == 0)) &&
     (iVar2 = ap_get_module(), 3 < iVar2 - 0x8701U)) {
    *(undefined1 *)(param_1 + 0x142) = 1;
    uVar1 = CsrBtScLookupPairedType(param_1);
    *(undefined1 *)(param_1 + 0x88) = uVar1;
    CsrBtScAddPendingMessage(param_1 + 0x28,0x11e,0x8000);
    puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar3 = 2;
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(puVar3 + 4) = uVar4;
    puVar3[1] = CSR_BT_SC_IFACEQUEUE;
    uVar1 = *(undefined1 *)(param_1 + 0x50);
    puVar3[7] = 0;
    *(undefined1 *)(puVar3 + 6) = uVar1;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar3);
  }
  else {
    CsrBtScForwardPendingInd(param_1,param_1 + 0x51);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
