// 功能：实现 CsrBtCmSdcCloseReqHandler：清理、释放相关资源或注销对象；调用 sdc_close_search_req、CsrPmemAlloc、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcCloseReqHandler
// 地址：0x1b5a14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcCloseReqHandler(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  if (((*(int *)(param_1 + 0x154) == 0) || (*(int *)(param_1 + 0x168) != 0x2a)) ||
     (*(char *)(param_1 + 0x16e) != '\0')) {
    return;
  }
  *(undefined4 *)(param_1 + 0x168) = 0x2b;
  if (*(char *)(*(int *)(param_1 + 0x158) + 0x22) == '\0') {
    if (iVar1 == __stack_chk_guard) {
      sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x165) = 1;
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar2 = 10;
    iVar4 = *(int *)(param_1 + 0x158);
    bVar5 = iVar1 == __stack_chk_guard;
    puVar2[1] = CSR_BT_CM_IFACEQUEUE;
    uVar3 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(puVar2 + 4) = uVar3;
    if (bVar5) {
      CsrBtCmPutMessageDownstream(puVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
