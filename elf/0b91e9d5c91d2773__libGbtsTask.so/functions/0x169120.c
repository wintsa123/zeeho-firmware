// 功能：实现 CsrBtAvDelayReportResHandler：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、__stack_chk_fail、FUN_001668ac，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvDelayReportResHandler
// 地址：0x169120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvDelayReportResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  if (3 < *(byte *)(iVar5 + 3)) {
    return;
  }
  if (*(char *)(iVar5 + 4) == '\0') {
    pbVar3 = (byte *)CsrPmemAlloc(2);
    cVar1 = *(char *)(iVar5 + 2);
    pbVar3[1] = 0xd;
    uVar4 = 2;
    *pbVar3 = cVar1 << 4 | 2;
  }
  else {
    pbVar3 = (byte *)CsrPmemAlloc(3);
    cVar1 = *(char *)(iVar5 + 2);
    pbVar3[1] = 0xd;
    uVar4 = 3;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar5 + 4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar5 + 3) * 0x1bc + 0x1b3),uVar4,
               pbVar3);
  return;
}
