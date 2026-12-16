// 功能：实现 CsrBtScDmHciDeleteStoredLinkKeyCompleteRebondS：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、CsrBtScDbRemove、CsrBtCmScDmRemoveDeviceReq，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmHciDeleteStoredLinkKeyCompleteRebondS
// 地址：0x189ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmHciDeleteStoredLinkKeyCompleteRebondS(undefined2 *param_1)

{
  byte bVar1;
  void *__s;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;

  uVar7 = __stack_chk_guard;
  puVar8 = (undefined4 *)(param_1 + 0x24);
  iVar9 = *(int *)(param_1 + 0x10);
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *puVar2 = 0x11;
  uVar4 = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(puVar2 + 2) = *puVar8;
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *(undefined4 *)(puVar2 + 8) = 2;
  uVar3 = 0;
  if (*(char *)(param_1 + 0xa6) != '\0') {
    uVar3 = *(undefined1 *)(param_1 + 0x28);
  }
  *(undefined1 *)(puVar2 + 10) = uVar3;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e);
  uVar4 = CsrBtScDbRemove(puVar8);
  if (*(char *)(iVar9 + 4) == '\0') {
    uVar6 = 0;
    if (*(char *)(param_1 + 0xa6) != '\0') {
      uVar6 = (uint)*(byte *)(param_1 + 0x28);
    }
    bVar10 = uVar7 == __stack_chk_guard;
    uVar5 = uVar7;
    uVar7 = uVar6;
    if (bVar10) {
      CsrBtCmScDmRemoveDeviceReq(*puVar8,*(undefined4 *)(param_1 + 0x26));
      return;
    }
  }
  else {
    uVar4 = CsrBtCmSmSendRepairResNoAccept(param_1);
    *(undefined1 *)((int)param_1 + 0x85) = 0;
    bVar1 = *(byte *)(iVar9 + 4);
    uVar5 = (uint)bVar1;
    bVar10 = uVar7 == __stack_chk_guard;
    *(byte *)((int)param_1 + 0x87) = bVar1;
    if (bVar10) {
      CsrBtScBondReqCancelHandlerAllowReset(param_1,*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4,uVar5,uVar7);
}
