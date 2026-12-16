// 功能：实现 CsrBtCmDeviceUnderTestDisableReqHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDeviceUnderTestDisableReqHandler
// 地址：0x19a748
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDeviceUnderTestDisableReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar4 = *param_1;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *(undefined2 *)(iVar4 + 2);
  *puVar3 = 0x873a;
  puVar3[1] = 0;
  puVar3[2] = 0xc;
  CsrSchedMessagePut(uVar1,0x104,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
