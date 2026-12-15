// 功能：实现 CsrBtCmAlwaysMasterDevicesCfmHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmAlwaysMasterDevicesCfmHandler
// 地址：0x1a7408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmAlwaysMasterDevicesCfmHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x8738;
  iVar3 = param_1[0x51];
  *(int *)(puVar2 + 2) = param_1[0x50];
  *(int *)(puVar2 + 4) = iVar3;
  puVar2[7] = 0xc;
  puVar2[6] = 0;
  if (*(char *)(iVar4 + 4) != '\0') {
    puVar2[7] = 0;
    puVar2[6] = (ushort)*(byte *)(iVar4 + 4);
  }
  CsrSchedMessagePut((short)param_1[4],0x104);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
