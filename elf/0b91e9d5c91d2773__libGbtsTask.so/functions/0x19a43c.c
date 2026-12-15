// 功能：实现 CsrBtCmDmHciReadScanEnableCompleteHandler：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadScanEnableCompleteHandler
// 地址：0x19a43c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadScanEnableCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar4 = *param_1;
  *puVar3 = 0x850b;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(iVar4 + 5);
  bVar1 = *(byte *)(iVar4 + 4);
  if (bVar1 == 0) {
    puVar3[2] = 0;
    puVar3[3] = 0xc;
  }
  else {
    puVar3[2] = (ushort)bVar1;
    puVar3[3] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
