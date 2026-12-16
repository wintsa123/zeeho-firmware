// 功能：实现 CsrBtCmDmHciReadBdAddrCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtBdAddrZero、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadBdAddrCompleteHandler
// 地址：0x1a0204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadBdAddrCompleteHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar2 = 0x8501;
  if (*(char *)(iVar4 + 4) == '\0') {
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  else {
    CsrBtBdAddrZero(puVar2 + 2);
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
