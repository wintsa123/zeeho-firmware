// 功能：实现 CsrBtCmDmHciReadClockCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadClockCompleteHandler
// 地址：0x1a0098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadClockCompleteHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  iVar4 = *param_1;
  *puVar2 = 0x8606;
  uVar3 = *(undefined4 *)(iVar4 + 0x10);
  puVar2[8] = *(undefined2 *)(iVar4 + 0x14);
  *(undefined4 *)(puVar2 + 6) = uVar3;
  uVar3 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  if (*(byte *)(iVar4 + 4) == 0) {
    puVar2[9] = 0;
    puVar2[10] = 0xc;
  }
  else {
    puVar2[9] = (ushort)*(byte *)(iVar4 + 4);
    puVar2[10] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
