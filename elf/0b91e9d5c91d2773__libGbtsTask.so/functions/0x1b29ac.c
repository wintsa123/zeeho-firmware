// 功能：实现 CsrBtCmRfcRestoreDataInReceiveBuffer：查询、读取或获取所需数据；调用 CsrBtMblkConsumeToMemory、CsrPmemAlloc、CsrSchedMessagePut、CsrMblkDestroy、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcRestoreDataInReceiveBuffer
// 地址：0x1b29ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcRestoreDataInReceiveBuffer(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar4 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + (uint)(ushort)param_1[0x1d] * 2 + 0x22);
  uVar1 = *param_1;
  uVar9 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined2 *)(iVar8 + 6);
  uVar5 = CsrBtMblkConsumeToMemory(iVar8 + 8);
  uVar3 = param_1[0x73];
  puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
  puVar6[4] = uVar2;
  *(undefined4 *)(puVar6 + 2) = uVar9;
  puVar6[8] = uVar3;
  *(undefined4 *)(puVar6 + 6) = uVar5;
  *puVar6 = 0x8008;
  CsrSchedMessagePut(uVar1,0x104,puVar6);
  CsrMblkDestroy(*(undefined4 *)(iVar8 + 8));
  CsrPmemFree(iVar8);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  uVar7 = (ushort)param_1[0x1d] + 1;
  *(undefined4 *)(param_1 + ((ushort)param_1[0x1d] + 0x10) * 2 + 2) = 0;
  iVar8 = __stack_chk_guard;
  if ((uVar7 & 0xffff) < 0x19) {
    param_1[0x1d] = (short)uVar7;
    iVar8 = __stack_chk_guard;
  }
  else {
    param_1[0x1d] = 0;
  }
  if (iVar4 != iVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
