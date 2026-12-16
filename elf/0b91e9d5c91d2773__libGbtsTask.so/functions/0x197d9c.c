// 功能：实现 CsrBtCmReadAfhChannelMapCfmHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadAfhChannelMapCfmHandler
// 地址：0x197d9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadAfhChannelMapCfmHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
  iVar4 = *param_1;
  *puVar2 = 0x8605;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(iVar4 + 0x10);
  uVar3 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(puVar2 + 10) = uVar3;
  uVar3 = *(undefined4 *)(iVar4 + 0x15);
  *(undefined4 *)((int)puVar2 + 3) = *(undefined4 *)(iVar4 + 0x11);
  *(undefined4 *)((int)puVar2 + 7) = uVar3;
  *(undefined2 *)((int)puVar2 + 0xb) = *(undefined2 *)(iVar4 + 0x19);
  if (*(byte *)(iVar4 + 4) == 0) {
    puVar2[0xc] = 0;
    puVar2[0xd] = 0xc;
  }
  else {
    puVar2[0xc] = (ushort)*(byte *)(iVar4 + 4);
    puVar2[0xd] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
