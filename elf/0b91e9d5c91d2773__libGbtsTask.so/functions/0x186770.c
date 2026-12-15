// 功能：实现 CsrBtScDmRemoveDeviceCfmPendingS：清理、释放相关资源或注销对象；调用 CsrBtBdAddrEqZero、CsrBtScDbReadFirst、CsrPmemAlloc、CsrSchedMessagePut、memset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmRemoveDeviceCfmPendingS
// 地址：0x186770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmRemoveDeviceCfmPendingS(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  void *__s;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_72;
  int local_1c;

  puVar4 = (undefined4 *)(param_1 + 0x24);
  local_1c = __stack_chk_guard;
  iVar1 = CsrBtBdAddrEqZero(puVar4);
  if ((iVar1 == 0) || (iVar1 = CsrBtScDbReadFirst(&local_d8), iVar1 == 0)) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
    puVar2[2] = 0x21;
    puVar2[1] = 0;
    *puVar2 = 0x8002;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 4) = *puVar4;
    *(undefined4 *)(puVar2 + 6) = uVar3;
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(*param_1,0x102,puVar2);
    __s = (void *)CsrPmemAlloc(0x24);
    puVar2 = memset(__s,0,0x24);
    *puVar2 = 0x11;
    uVar3 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(puVar2 + 2) = *puVar4;
    *(undefined4 *)(puVar2 + 4) = uVar3;
    *(undefined4 *)(puVar2 + 8) = 2;
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(param_1 + 0x28);
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
    CsrBtScResetInstData(param_1);
  }
  else {
    CsrBtCmScDmRemoveDeviceReq(local_d8,uStack_d4,local_72);
    CsrBtScScDbClose();
    CsrBtScDbRemove(&local_d8);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
