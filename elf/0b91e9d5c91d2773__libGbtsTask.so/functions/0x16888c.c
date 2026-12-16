// 功能：实现 CsrBtAvSetConfigurationResHandler：设置、写入或发送数据；调用 CsrPmemAlloc、FUN_001668ac、CsrBtAvClearStream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSetConfigurationResHandler
// 地址：0x16888c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSetConfigurationResHandler(int param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x774);
  if (3 < *(byte *)(iVar4 + 2)) {
    return;
  }
  if (*(char *)(iVar4 + 5) == '\0') {
    pbVar3 = (byte *)CsrPmemAlloc(2);
    cVar1 = *(char *)(iVar4 + 3);
    pbVar3[1] = 3;
    *pbVar3 = cVar1 << 4 | 2;
    bVar5 = iVar2 == __stack_chk_guard;
    *(undefined4 *)(param_1 + (uint)*(byte *)(iVar4 + 2) * 0x1bc + 400) = 2;
    if (bVar5) {
      FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar4 + 2) * 0x1bc + 0x1b3),2,
                   pbVar3);
      return;
    }
  }
  else {
    pbVar3 = (byte *)CsrPmemAlloc(4);
    cVar1 = *(char *)(iVar4 + 3);
    pbVar3[1] = 3;
    *pbVar3 = cVar1 << 4 | 3;
    pbVar3[2] = *(byte *)(iVar4 + 4);
    pbVar3[3] = *(byte *)(iVar4 + 5);
    FUN_001668ac(param_1,*(undefined1 *)(param_1 + (uint)*(byte *)(iVar4 + 2) * 0x1bc + 0x1b3),4,
                 pbVar3);
    if (iVar2 == __stack_chk_guard) {
      CsrBtAvClearStream(param_1,*(undefined1 *)(iVar4 + 2));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
